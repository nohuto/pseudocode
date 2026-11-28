/*
 * XREFs of ?RegGetVersion@@YGJPAUHKEY__@@PBG1K@Z @ 0x699187CD
 * Callers:
 *     ?GetUALogger@@YGJIPBU_GUID@@PAPAVCUADBLog@@@Z @ 0x69918603 (-GetUALogger@@YGJIPBU_GUID@@PAPAVCUADBLog@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge RegGetVersion@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        HKEY a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int a6)
{
  int v6; // esi
  LSTATUS ValueW; // eax
  bool v8; // zf
  HKEY phkResult; // [esp+4h] [ebp-10h] BYREF
  DWORD pcbData; // [esp+8h] [ebp-Ch] BYREF
  unsigned int pvData; // [esp+Ch] [ebp-8h] BYREF

  v6 = 1;
  if ( !RegOpenKeyExW(a2, a1, 0, 1u, &phkResult) )
  {
    pcbData = 4;
    v6 = -2147467258;
    ValueW = RegGetValueW(phkResult, 0, L"Version", 0x10u, 0, &pvData, &pcbData);
    v8 = ValueW == 0;
    if ( ValueW > 0 )
      v8 = 0;
    if ( v8 )
    {
      if ( pvData == 5 )
      {
        v6 = 0;
      }
      else if ( pvData > 5 )
      {
        v6 = -2147467259;
      }
    }
    RegCloseKey(phkResult);
  }
  return v6;
}
