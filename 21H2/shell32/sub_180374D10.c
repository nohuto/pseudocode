/*
 * XREFs of sub_180374D10 @ 0x180374D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180374D10(__int64 a1)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rcx
  const WCHAR *v4; // rax

  v2 = 0;
  if ( sub_1800ABDEC(a1) )
  {
    return *(_DWORD *)(v3[72] + 36LL) & 4;
  }
  else
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v3 + 568LL))(v3);
    if ( GetDriveTypeW(v4) == 2 )
      return (unsigned __int16)((unsigned __int16)CharUpperW((LPWSTR)*(unsigned __int16 *)(a1 + 52)) - 65) > 1u;
  }
  return v2;
}
