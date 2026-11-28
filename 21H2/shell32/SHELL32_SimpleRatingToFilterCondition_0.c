/*
 * XREFs of SHELL32_SimpleRatingToFilterCondition_0 @ 0x1803EF390
 * Callers:
 *     sub_180263DA0 @ 0x180263DA0 (sub_180263DA0.c)
 *     SHELL32_SimpleRatingToFilterCondition @ 0x1802CC320 (SHELL32_SimpleRatingToFilterCondition.c)
 *     sub_1803EECB0 @ 0x1803EECB0 (sub_1803EECB0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 *     sub_1803EFEC8 @ 0x1803EFEC8 (sub_1803EFEC8.c)
 */

__int64 __fastcall SHELL32_SimpleRatingToFilterCondition_0(__int64 a1, PROPDESC_FORMAT_FLAGS a2, void **a3)
{
  __int64 v5; // rsi
  unsigned int v6; // edi
  int v7; // r14d
  int v8; // ebx
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v11; // [rsp+70h] [rbp-90h] BYREF
  __int64 v12; // [rsp+78h] [rbp-88h]
  __int64 v13; // [rsp+80h] [rbp-80h] BYREF
  __int16 v14; // [rsp+88h] [rbp-78h] BYREF
  int *v15; // [rsp+90h] [rbp-70h]
  PROPVARIANT propvar; // [rsp+A0h] [rbp-60h] BYREF
  int v17; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v18; // [rsp+C4h] [rbp-3Ch]
  _BYTE v19[194]; // [rsp+C6h] [rbp-3Ah] BYREF
  WCHAR pwszText[264]; // [rsp+190h] [rbp+90h] BYREF

  *a3 = 0LL;
  v5 = (int)sub_1803EFEC8(a1);
  v6 = dword_180662DF0[v5];
  v7 = dword_180662DD8[v5];
  v8 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &v11);
  if ( v8 >= 0 )
  {
    v17 = 6094939;
    v18 = 0;
    memset(v19, 0, sizeof(v19));
    if ( (_DWORD)v5 )
    {
      LODWORD(ppv) = v7 + 1;
      v8 = sub_180093F10((char *)&v17, 100LL, (const char *)L"[%lu|(%lu|F", v6, ppv);
    }
    else
    {
      v8 = 0;
    }
    if ( v8 >= 0 )
    {
      v14 = 31;
      v15 = &v17;
      v8 = (*(__int64 (__fastcall **)(LPVOID, const PROPERTYKEY *, _QWORD, __int16 *, const wchar_t *, const WCHAR *, _QWORD, _QWORD, _QWORD, _DWORD, const IID *, __int64 *))(*(_QWORD *)v11 + 112LL))(
             v11,
             &stru_180677E10,
             0LL,
             &v14,
             L"System.StructuredQueryType.Implicit.System.Rating",
             &pszStart,
             0LL,
             0LL,
             0LL,
             0,
             &stru_180619E58,
             &v13);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v11 + 120LL))(v11, v13, 1LL);
        if ( v8 >= 0 )
        {
          propvar.lVal = v6;
          propvar.vt = 19;
          v8 = PSFormatForDisplay(&stru_180677E10, &propvar, a2, pwszText, 0x104u);
          if ( v8 >= 0 )
            v8 = SHELL32_818_0(
                   pwszText,
                   0LL,
                   (__int64)&stru_180677E10,
                   0,
                   (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v12,
                   (IID *)&stru_180634838,
                   a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
