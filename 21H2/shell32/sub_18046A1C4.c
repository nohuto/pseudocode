/*
 * XREFs of sub_18046A1C4 @ 0x18046A1C4
 * Callers:
 *     sub_180463850 @ 0x180463850 (sub_180463850.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 */

__int64 __fastcall sub_18046A1C4(__int64 a1, const WCHAR *a2, __int64 a3)
{
  PSECURITY_DESCRIPTOR *ppSecurityDescriptor; // rsi
  int v6; // ebx
  PSECURITY_DESCRIPTOR v7; // rcx
  signed int NamedSecurityInfoW; // eax

  ppSecurityDescriptor = (PSECURITY_DESCRIPTOR *)(a3 + 24);
  if ( !*(_QWORD *)(a3 + 24) || StrCmpICW(*(LPCWSTR *)a3, a2) )
  {
    *(_QWORD *)(a3 + 32) = 0LL;
    v7 = *ppSecurityDescriptor;
    *ppSecurityDescriptor = 0LL;
    sub_1800664A4(v7);
    sub_180055200(a3);
    sub_180055200(a3);
    *(_QWORD *)(a3 + 8) = -1LL;
    *(_QWORD *)(a3 + 16) = -1LL;
    v6 = SHStrDupW(a2, (LPWSTR *)a3);
    if ( v6 >= 0 )
    {
      NamedSecurityInfoW = GetNamedSecurityInfoW(
                             a2,
                             SE_FILE_OBJECT,
                             4u,
                             0LL,
                             0LL,
                             (PACL *)(a3 + 32),
                             0LL,
                             ppSecurityDescriptor);
      v6 = NamedSecurityInfoW;
      if ( NamedSecurityInfoW > 0 )
        v6 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
      if ( v6 < 0 )
        sub_180055200(a3);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v6;
}
