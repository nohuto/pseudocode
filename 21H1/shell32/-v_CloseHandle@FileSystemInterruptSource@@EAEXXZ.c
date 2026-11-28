/*
 * XREFs of ?v_CloseHandle@FileSystemInterruptSource@@EAEXXZ @ 0x69946990
 * Callers:
 *     ??1FileSystemInterruptSource@@EAE@XZ @ 0x69946807 (--1FileSystemInterruptSource@@EAE@XZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@AAEXW4ATTEMPT@1@@Z @ 0x69AB42FF (-ResetSource@FileSystemInterruptSource@@AAEXW4ATTEMPT@1@@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x699469EF (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ?WaitForCancelIoToComplete@FileSystemInterruptSource@@AAEXXZ @ 0x69946A35 (-WaitForCancelIoToComplete@FileSystemInterruptSource@@AAEXXZ.c)
 */

void __thiscall FileSystemInterruptSource::v_CloseHandle(_OVERLAPPED *this)
{
  void *OffsetHigh; // ecx
  DWORD v3; // ecx

  OffsetHigh = (void *)this[3].OffsetHigh;
  if ( OffsetHigh && OffsetHigh != (void *)-1 && this[68].Offset != -1 )
  {
    CancelIoEx(OffsetHigh, this + 68);
    FileSystemInterruptSource::WaitForCancelIoToComplete((FileSystemInterruptSource *)this);
    this[68].Offset = -1;
  }
  if ( LODWORD(this[2].Internal) != -1 )
  {
    CloseHandle((HANDLE)this[2].Internal);
    LODWORD(this[2].Internal) = -1;
  }
  v3 = this[3].OffsetHigh;
  if ( v3 )
  {
    if ( v3 != -1 )
    {
      wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
      this[3].OffsetHigh = 0;
    }
  }
}
