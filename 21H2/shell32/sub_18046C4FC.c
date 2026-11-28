/*
 * XREFs of sub_18046C4FC @ 0x18046C4FC
 * Callers:
 *     sub_180463920 @ 0x180463920 (sub_180463920.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_NotifyLinkTrackingServiceOfMove_0 @ 0x1801D7E68 (SHELL32_NotifyLinkTrackingServiceOfMove_0.c)
 *     sub_1804686EC @ 0x1804686EC (sub_1804686EC.c)
 *     sub_1804690A0 @ 0x1804690A0 (sub_1804690A0.c)
 *     sub_180469138 @ 0x180469138 (sub_180469138.c)
 *     sub_180469E3C @ 0x180469E3C (sub_180469E3C.c)
 */

__int64 __fastcall sub_18046C4FC(__int64 a1, __int16 a2, char a3, __int64 a4, void **a5)
{
  char v5; // si
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12; // r8
  __int128 v13; // [rsp+20h] [rbp-60h] BYREF
  __int128 v14; // [rsp+30h] [rbp-50h]
  __int64 v15; // [rsp+40h] [rbp-40h]
  _QWORD FileInformation[4]; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+68h] [rbp-18h]

  v15 = 0LL;
  v5 = 0;
  *a5 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( (a2 & 0x30) != 0 && GetFileInformationByHandleEx(*(HANDLE *)(a1 + 104), FileBasicInfo, FileInformation, 0x28u) )
  {
    v9 = v13;
    v5 = 1;
    if ( (a2 & 0x10) != 0 )
      v9 = FileInformation[0];
    *(_QWORD *)&v13 = v9;
    v10 = v14;
    if ( (a2 & 0x20) != 0 )
      v10 = FileInformation[2];
    *(_QWORD *)&v14 = v10;
  }
  if ( (a3 & 1) != 0
    && GetFileInformationByHandleEx(*(HANDLE *)(a1 + 112), FileBasicInfo, FileInformation, 0x28u)
    && (v17 & 0xFFFFFFFE) != v17 )
  {
    LODWORD(v15) = v17 & 0xFFFFFFFE;
    v5 = 1;
  }
  if ( v5 )
    SetFileInformationByHandle(*(HANDLE *)(a1 + 112), FileBasicInfo, &v13, 0x28u);
  if ( (a2 & 0x400) != 0 )
  {
    sub_180469E3C(a1);
    if ( (*(_DWORD *)(a1 + 120) & 0x10000) != 0 && (*(_DWORD *)(a1 + 124) & 0x10000) != 0 )
      SHELL32_NotifyLinkTrackingServiceOfMove_0(
        *(HANDLE *)(a1 + 104),
        *(PCWSTR *)(a1 + 216),
        *(HANDLE *)(a1 + 112),
        *(PCWSTR *)(a1 + 272));
  }
  result = sub_1804686EC(a1);
  if ( (int)result >= 0 )
  {
    if ( (a2 & 8) == 0 )
      result = sub_1804690A0(a1);
    if ( (int)result >= 0 )
      return sub_180469138(a1, *(void **)(a1 + 112), v12, a5);
  }
  return result;
}
