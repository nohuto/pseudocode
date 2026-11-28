/*
 * XREFs of sub_180024FA0 @ 0x180024FA0
 * Callers:
 *     sub_18002653C @ 0x18002653C (sub_18002653C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18001FD4C @ 0x18001FD4C (sub_18001FD4C.c)
 *     sub_180025134 @ 0x180025134 (sub_180025134.c)
 *     sub_1800264C0 @ 0x1800264C0 (sub_1800264C0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
HRESULT __fastcall sub_180024FA0(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  int v3; // r15d
  const WCHAR *v5; // rax
  __int64 v6; // rsi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // r14
  unsigned int i; // ebx
  unsigned int v11; // [rsp+30h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  v3 = a3;
  memset(&propvarIn, 0, sizeof(propvarIn));
  if ( (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *, _BYTE *))(*(_QWORD *)a3 + 72LL))(a3, a2, &propvarIn, v14) >= 0 )
  {
    v5 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
    ppv = 0LL;
    if ( PSGetPropertyDescriptionListFromString(v5, &stru_1806180F8, &ppv) >= 0
      && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 24LL))(ppv, &v11) >= 0 )
    {
      v6 = sub_18001FD4C();
      v7 = StrToID(L"PropertyFieldList");
      Descendent = DirectUI::Element::FindDescendent(a1, v7);
      for ( i = 0; i < v11; ++i )
      {
        v13 = 0LL;
        if ( (*(int (__fastcall **)(void *, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               i,
               &stru_180620708,
               &v13) >= 0
          && (int)sub_180025134((_DWORD)a1, v6, (_DWORD)Descendent, v3, v13) >= 0 )
        {
          sub_1800264C0(a1, v6, Descendent);
        }
        sub_180006170(&v13);
      }
    }
    sub_1800056F0((__int64 *)&ppv);
  }
  return PropVariantClear(&propvarIn);
}
