/*
 * XREFs of sub_1804321A0 @ 0x1804321A0
 * Callers:
 *     sub_1804316F0 @ 0x1804316F0 (sub_1804316F0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180431604 @ 0x180431604 (sub_180431604.c)
 *     sub_1804320E0 @ 0x1804320E0 (sub_1804320E0.c)
 *     sub_1804323A0 @ 0x1804323A0 (sub_1804323A0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804321A0(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        const unsigned __int16 *a7,
        DirectUI::DUIXmlParser *a8)
{
  unsigned int v8; // ebx
  __int64 v9; // rdi
  char v10; // si
  int v11; // eax
  __int64 v12; // r9
  __int64 v14; // [rsp+30h] [rbp-59h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-51h] BYREF
  PROPVARIANT v16; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v17[8]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v18[24]; // [rsp+70h] [rbp-19h] BYREF

  v8 = a3;
  v9 = a1;
  v10 = 0;
  if ( !a2
    || a3 >= a4
    || (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 96) + 32LL))(*(_QWORD *)(a1 + 96), a3, v18) < 0 )
  {
    goto LABEL_17;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _BYTE *))(**(_QWORD **)(v9 + 80) + 72LL))(
          *(_QWORD *)(v9 + 80),
          v18,
          &pvar,
          v17);
  a1 = 1LL;
  if ( v11 >= 0 )
  {
    if ( (unsigned int)sub_1800B2248((__int64)v18, (__int64)&xmmword_180637820) )
    {
      v14 = v12;
      if ( (*(int (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(v9 + 160) + 32LL))(
             *(_QWORD *)(v9 + 160),
             96LL,
             &stru_18061F1D8,
             &v14) >= 0 )
      {
        memset(&v16, 0, sizeof(v16));
        if ( (int)sub_180431604(v14, (__int64)&pvar, (__int64)&v16) >= 0
          && PropVariantClear(&pvar) >= 0
          && PropVariantClear(&pvar) >= 0 )
        {
          pvar = v16;
          v16.vt = 0;
        }
        PropVariantClear(&v16);
      }
      sub_1800056F0(&v14);
    }
    if ( (int)sub_1804323A0(v9, v18, &pvar, a5, a6, a8) >= 0 )
      v10 = 1;
    PropVariantClear(&pvar);
    a1 = 1LL;
  }
  ++v8;
  if ( !v10 )
LABEL_17:
    sub_1804320E0(a1, *(struct DirectUI::Element **)(v9 + 136), a7, a8);
  return v8;
}
