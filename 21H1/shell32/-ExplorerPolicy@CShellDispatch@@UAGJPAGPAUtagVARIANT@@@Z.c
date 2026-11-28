/*
 * XREFs of ?ExplorerPolicy@CShellDispatch@@UAGJPAGPAUtagVARIANT@@@Z @ 0x69CC9BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CShellDispatch::ExplorerPolicy(CShellDispatch *this, unsigned __int16 *pwszValue, struct tagVARIANT *a3)
{
  int v4; // edi
  DWORD pdwType; // [esp+4h] [ebp-110h] BYREF
  DWORD pcbData; // [esp+8h] [ebp-10Ch] BYREF
  OLECHAR pvData[130]; // [esp+Ch] [ebp-108h] BYREF

  if ( !a3 )
    return -2147024809;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  pcbData = 260;
  v4 = 1;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
          pwszValue,
          0xFFFF,
          &pdwType,
          pvData,
          &pcbData)
    && pdwType )
  {
    if ( pdwType <= 2 )
    {
      return InitVariantFromString(pvData, (int)a3);
    }
    else if ( pdwType == 4 )
    {
      a3->vt = 3;
      v4 = 0;
      a3->lVal = *(_DWORD *)pvData;
    }
  }
  return v4;
}
