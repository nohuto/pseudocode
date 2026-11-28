/*
 * XREFs of sub_18058EB50 @ 0x18058EB50
 * Callers:
 *     sub_18058EA20 @ 0x18058EA20 (sub_18058EA20.c)
 * Callees:
 *     sub_18012CC50 @ 0x18012CC50 (sub_18012CC50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18058EB50(__int64 a1)
{
  char v2; // r14
  unsigned int v3; // esi
  char v4; // bl
  __int64 v5; // rcx
  int v6; // r15d
  PROPVARIANT propvar2; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+48h] [rbp-18h] BYREF
  int v10; // [rsp+90h] [rbp+30h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+98h] [rbp+38h] BYREF

  sub_18012CC50(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 48));
  propvar2.vt = 0;
  v2 = 0;
  v3 = 0;
  v4 = 1;
  do
  {
    if ( v2 )
      goto LABEL_12;
    v5 = *(_QWORD *)(a1 + 16);
    propvar1.vt = 0;
    if ( (*(int (__fastcall **)(__int64, char *, PROPVARIANT *, int *))(*(_QWORD *)v5 + 72LL))(
           v5,
           (char *)&xmmword_180702BD0 + 20 * (int)v3,
           &propvar1,
           &v10) < 0 )
      goto LABEL_10;
    if ( !v10 )
    {
      if ( propvar1.vt == 1 )
      {
        if ( propvar2.vt == 1 )
          goto LABEL_11;
      }
      else if ( propvar1.vt == propvar2.vt && !PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
      {
        goto LABEL_11;
      }
LABEL_10:
      v2 = 1;
    }
LABEL_11:
    PropVariantClear(&propvar1);
LABEL_12:
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *, PROPVARIANT *, __int64))(**(_QWORD **)(a1 + 16) + 88LL))(
           *(_QWORD *)(a1 + 16),
           (char *)&xmmword_180702BD0 + 20 * (int)v3,
           &propvar2,
           2LL);
    if ( v6 < 0 )
      goto LABEL_16;
    ++v3;
  }
  while ( v3 < 6 );
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 16) + 80LL))(
         *(_QWORD *)(a1 + 16),
         &xmmword_180626988,
         2LL);
  if ( v6 < 0 || (*(IID *)(a1 + 24) = stru_180625EE0, !v2) )
LABEL_16:
    v4 = 0;
  *(_BYTE *)(a1 + 104) = v4;
  *(_QWORD *)(a1 + 88) = GetTickCount64();
  PropVariantClear(&propvar2);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return (unsigned int)v6;
}
