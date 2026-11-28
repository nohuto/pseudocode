/*
 * XREFs of sub_18027EC70 @ 0x18027EC70
 * Callers:
 *     sub_18027F6B0 @ 0x18027F6B0 (sub_18027F6B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180272314 @ 0x180272314 (sub_180272314.c)
 *     sub_180272814 @ 0x180272814 (sub_180272814.c)
 *     sub_18027EEC8 @ 0x18027EEC8 (sub_18027EEC8.c)
 */

__int64 __fastcall sub_18027EC70(void **ppv)
{
  int StringW; // edi
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rbx
  _OWORD *v7; // rdx
  int v9[2]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR v10[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-228h] BYREF

  *ppv = 0LL;
  StringW = LoadStringW(hInstance, 0x1506u, Buffer, 260);
  if ( StringW >= 0 )
  {
    StringW = LoadStringW(hInstance, 0x1507u, v10, 260);
    if ( StringW >= 0 )
    {
      StringW = sub_180272314(Buffer, 0LL, v10, (char ***)v9);
      if ( StringW >= 0 )
      {
        v6 = *(_QWORD *)v9;
        v7 = *(_OWORD **)v9;
        *(_QWORD *)(*(_QWORD *)v9 + 32LL) = &sub_180282120;
        *v7 = xmmword_180624DC0;
        StringW = sub_18027EEC8(v3, (int)v7, v4, v5, ppv);
        sub_180272814(v6);
      }
    }
  }
  return (unsigned int)StringW;
}
