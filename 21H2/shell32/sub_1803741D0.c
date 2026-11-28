/*
 * XREFs of sub_1803741D0 @ 0x1803741D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803741D0(__int64 a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax
  const WCHAR *v3; // rax
  UINT v4; // eax
  UINT v5; // eax
  UINT v6; // eax

  if ( sub_1800ABDEC(a1) )
  {
    if ( *(_DWORD *)(v1[72] + 36LL) == 1 )
      return 5LL;
    if ( *(_DWORD *)(v1[72] + 36LL) == 2 )
      return 6LL;
    if ( *(_DWORD *)(v1[72] + 36LL) != 4 )
    {
      result = 8LL;
      if ( *(_DWORD *)(v1[72] + 36LL) == 8 )
        return result;
      if ( *(_DWORD *)(v1[72] + 36LL) != 16 )
      {
        if ( *(_DWORD *)(v1[72] + 36LL) == 32 )
          return result;
        return 12LL;
      }
      return 10LL;
    }
    return 7LL;
  }
  v3 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
  v4 = GetDriveTypeW(v3) - 2;
  if ( !v4 )
    return 7LL;
  v5 = v4 - 1;
  if ( !v5 )
    return 8LL;
  v6 = v5 - 2;
  if ( !v6 )
    return 10LL;
  if ( v6 != 1 )
    return 12LL;
  return 11LL;
}
