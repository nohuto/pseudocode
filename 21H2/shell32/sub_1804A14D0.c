/*
 * XREFs of sub_1804A14D0 @ 0x1804A14D0
 * Callers:
 *     sub_1804A14B0 @ 0x1804A14B0 (sub_1804A14B0.c)
 * Callees:
 *     sub_180013C5C @ 0x180013C5C (sub_180013C5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802D513C @ 0x1802D513C (sub_1802D513C.c)
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 *     sub_1804A1938 @ 0x1804A1938 (sub_1804A1938.c)
 */

__int64 __fastcall sub_1804A14D0(__int64 a1, const WCHAR *a2, __int64 a3, _BYTE *a4, __int64 a5)
{
  IUnknown *v9; // rcx
  __int64 v10; // rcx
  int v11; // edi
  LPVOID lpMem; // [rsp+20h] [rbp-38h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-30h] BYREF

  phwnd = 0LL;
  if ( (unsigned int)sub_1804A1938(*(_QWORD *)(a1 + 16)) )
    return 2147500037LL;
  v9 = *(IUnknown **)(*(_QWORD *)(a1 + 16) + 48LL);
  if ( v9 )
    IUnknown_GetWindow(v9, &phwnd);
  if ( !phwnd )
    phwnd = GetParent(*(HWND *)(*(_QWORD *)(a1 + 16) + 16LL));
  v10 = *(_QWORD *)(a1 + 16);
  v11 = 0;
  if ( (*a4 & 0x10) != 0 )
  {
    *(_DWORD *)(v10 + 96) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 92LL) = 0;
  }
  else
  {
    v11 = sub_1802D513C(v10, &lpMem);
    if ( v11 >= 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 96LL) = a5;
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 92LL) = HIDWORD(a5);
      sub_180013C5C(lpMem);
    }
  }
  if ( !sub_180399B3C(*(_QWORD *)(a1 + 16), a2, (__int64)phwnd, &lpMem) )
    return (unsigned int)-2147467259;
  return (unsigned int)v11;
}
