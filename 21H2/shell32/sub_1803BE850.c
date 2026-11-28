/*
 * XREFs of sub_1803BE850 @ 0x1803BE850
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802DC51C @ 0x1802DC51C (sub_1802DC51C.c)
 */

HRESULT __fastcall sub_1803BE850(__int64 a1, IID *a2, IPropertyBag *a3)
{
  HRESULT result; // eax
  __int64 v5; // rcx
  GUID value; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+54h] [rbp-14h]

  *a2 = stru_180625EE0;
  result = PSPropertyBag_ReadGUID(a3, L"ChildCLSID", &value);
  if ( result >= 0 )
  {
    sub_1802DC51C(v5, &value, &v7);
    if ( (v8 & 0x800) != 0 )
    {
      result = 0;
      *a2 = value;
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
