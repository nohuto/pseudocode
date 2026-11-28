/*
 * XREFs of ?IsMediaRemovable@CMtPtLocal@@UEAAHXZ @ 0x180373860
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800730BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::IsMediaRemovable(CMtPtLocal *this)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rcx
  const WCHAR *v4; // rax

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(v3[72] + 36LL) & 4;
  }
  else
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v3 + 568LL))(v3);
    if ( GetDriveTypeW(v4) == 2 )
      return (unsigned __int16)((unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)) - 65) > 1u;
  }
  return v2;
}
