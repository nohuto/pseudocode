/*
 * XREFs of sub_180374E60 @ 0x180374E60
 * Callers:
 *     sub_1803748F0 @ 0x1803748F0 (sub_1803748F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_SHIsVirtualDevice_0 @ 0x1803750B0 (SHELL32_SHIsVirtualDevice_0.c)
 *     sub_180375FCC @ 0x180375FCC (sub_180375FCC.c)
 */

__int64 __fastcall sub_180374E60(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  void *v4; // rdi

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 368LL))(a1) )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 560LL))(a1) )
    {
      v3 = sub_180375FCC(a1, 0LL, 3LL);
      v4 = (void *)v3;
      if ( v3 != -1 )
      {
        v2 = SHELL32_SHIsVirtualDevice_0(v3);
        CloseHandle(v4);
      }
    }
  }
  return v2;
}
