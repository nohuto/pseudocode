/*
 * XREFs of sub_18057E39C @ 0x18057E39C
 * Callers:
 *     sub_18057F210 @ 0x18057F210 (sub_18057F210.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EDEB4 @ 0x1801EDEB4 (sub_1801EDEB4.c)
 *     sub_18057E2E8 @ 0x18057E2E8 (sub_18057E2E8.c)
 */

__int64 __fastcall sub_18057E39C(APTTYPE a1, int a2, _QWORD *a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edx
  int v9; // ebx
  __int64 v10; // rcx
  _QWORD v12[4]; // [rsp+20h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+60h] [rbp+20h] BYREF
  int v14; // [rsp+68h] [rbp+28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  v14 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 33;
  else
    v8 = 65;
  v14 = 0;
  v16 = 0LL;
  v12[1] = &v16;
  v12[2] = &v14;
  v12[0] = a4;
  v9 = sub_18057E2E8(v6, v8, v7, (__int64)v12);
  if ( v9 >= 0 )
  {
    v9 = v14;
    if ( v14 >= 0 )
      v9 = sub_1801EDEB4(&v16, (__int64)&stru_180627DB8, a3);
  }
  v10 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v9;
}
