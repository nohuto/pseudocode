/*
 * XREFs of SHGetIconOverlayIndexW @ 0x1802D8530
 * Callers:
 *     SHGetIconOverlayIndexA @ 0x1802D84B0 (SHGetIconOverlayIndexA.c)
 *     sub_180386B60 @ 0x180386B60 (sub_180386B60.c)
 * Callees:
 *     sub_18008465C @ 0x18008465C (sub_18008465C.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall SHGetIconOverlayIndexW(LPCWSTR pszIconPath, int iIconIndex)
{
  int v2; // esi
  int CachedImageIndexW; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  v2 = -1;
  if ( pszIconPath )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
  }
  else
  {
    switch ( iIconIndex )
    {
      case -4:
        CachedImageIndexW = dword_180700B24;
        break;
      case -3:
        CachedImageIndexW = dword_180700B14;
        break;
      case 268435454:
        CachedImageIndexW = dword_180700B04;
        break;
      case 268435455:
        CachedImageIndexW = dword_180700AF4;
        break;
      default:
        return v2;
    }
  }
  if ( CachedImageIndexW >= 0 && (int)sub_18008465C(1, &v6) >= 0 )
  {
    v4 = v6;
    v7 = -1;
    if ( (*(int (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v6 + 56LL))(
           v6,
           (unsigned int)CachedImageIndexW,
           &v7,
           1LL) >= 0 )
      v2 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
