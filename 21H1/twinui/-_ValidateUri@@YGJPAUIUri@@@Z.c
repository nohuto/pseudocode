/*
 * XREFs of ?_ValidateUri@@YGJPAUIUri@@@Z @ 0x103E94C8
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YGJPBG0PAPAG@Z @ 0x103E93C8 (-_ValidateAndConvertMsAppxUri@@YGJPBG0PAPAG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall _ValidateUri(void *this)
{
  int v2; // eax
  int v3; // esi
  LPCWCH lpString1; // [esp+8h] [ebp-8h] BYREF
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v2 = (*(int (__thiscall **)(_DWORD, void *, LPCWCH *))(*(_DWORD *)this + 76))(
         *(_DWORD *)(*(_DWORD *)this + 76),
         this,
         &lpString1);
  v3 = v2;
  if ( v2 )
  {
    if ( v2 >= 0 )
      return -2147024809;
  }
  else
  {
    v3 = -2147024809;
    if ( CompareStringOrdinal(lpString1, -1, L"ms-appx", -1, 1) == 2 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)this + 104))(
             *(_DWORD *)(*(_DWORD *)this + 104),
             this,
             &v6);
      if ( v3 >= 0 )
      {
        if ( (v6 & 0x141) != 0x141 || (v6 & 0x14080) != 0 )
          v3 = -2147024809;
        else
          v3 = 0;
      }
    }
    SysFreeString((BSTR)lpString1);
  }
  return v3;
}
