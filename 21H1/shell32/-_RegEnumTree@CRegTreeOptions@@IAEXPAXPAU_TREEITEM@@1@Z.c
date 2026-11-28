/*
 * XREFs of ?_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z @ 0x69B9D39E
 * Callers:
 *     ?InitTree@CRegTreeOptions@@UAGJPAUHWND__@@PAUHKEY__@@PBD2@Z @ 0x69B9B6F0 (-InitTree@CRegTreeOptions@@UAGJPAUHWND__@@PAUHKEY__@@PBD2@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z @ 0x69B9D39E (-_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendStatus@@YGHPAGIH@Z @ 0x69B9A5F8 (-AppendStatus@@YGHPAGIH@Z.c)
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IAEHPAX@Z @ 0x69B9BB0E (-LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IAEHPAX@Z.c)
 *     ?RegTreeType@@YGKPBG@Z @ 0x69B9BDDD (-RegTreeType@@YGKPBG@Z.c)
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IAE_NPBG@Z @ 0x69B9C469 (-ShouldIncludeViewOption@CRegTreeOptions@@IAE_NPBG@Z.c)
 *     ?Tree_AddItem@@YGPAU_TREEITEM@@PAU1@PBG0HPAUHWND__@@PAX1PAH@Z @ 0x69B9C8FB (-Tree_AddItem@@YGPAU_TREEITEM@@PAU1@PBG0HPAUHWND__@@PAX1PAH@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IAEJPAXPAHH@Z @ 0x69B9CBBB (-_GetCheckStatus@CRegTreeOptions@@IAEJPAXPAHH@Z.c)
 *     ?_LoadUSRegUIString@@YGJPAXPBGPAGI@Z @ 0x69B9D328 (-_LoadUSRegUIString@@YGJPAXPBGPAGI@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z @ 0x69B9D39E (-_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z.c)
 *     ?_RegIsRestricted@CRegTreeOptions@@IAEHPAX@Z @ 0x69B9D879 (-_RegIsRestricted@CRegTreeOptions@@IAEHPAX@Z.c)
 */

void __thiscall CRegTreeOptions::_RegEnumTree(
        struct _TREEITEM **this,
        HUSKEY hUSKey,
        struct _TREEITEM *a3,
        struct _TREEITEM *a4)
{
  HUSKEY v4; // ebx
  struct _TREEITEM *v5; // esi
  HUSKEY v7; // esi
  CRegTreeOptions *v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int DefaultIconImageFromRegKey; // eax
  unsigned __int16 *v12; // esi
  int v13; // ebx
  unsigned int v14; // edx
  unsigned __int16 *v15; // eax
  struct _TREEITEM *v16; // ebx
  WPARAM v17; // [esp-8h] [ebp-2D8h]
  WPARAM v18; // [esp-8h] [ebp-2D8h]
  LPARAM v19; // [esp+0h] [ebp-2D0h]
  unsigned __int16 *v20; // [esp+0h] [ebp-2D0h]
  int *v21; // [esp+4h] [ebp-2CCh]
  unsigned __int16 *StackCookie; // [esp+Ch] [ebp-2C4h] BYREF
  HUSKEY StackCookie_4; // [esp+10h] [ebp-2C0h]
  HUSKEY hRelativeUSKey; // [esp+14h] [ebp-2BCh]
  int v25; // [esp+18h] [ebp-2B8h]
  int v26; // [esp+1Ch] [ebp-2B4h] BYREF
  unsigned int v27; // [esp+20h] [ebp-2B0h]
  DWORD v28; // [esp+24h] [ebp-2ACh]
  struct _TREEITEM *v29; // [esp+28h] [ebp-2A8h]
  struct _TREEITEM *v30; // [esp+2Ch] [ebp-2A4h]
  HUSKEY phNewUSKey; // [esp+30h] [ebp-2A0h] BYREF
  HUSKEY v32; // [esp+34h] [ebp-29Ch] BYREF
  DWORD pcchName; // [esp+38h] [ebp-298h] BYREF
  int pvParam; // [esp+3Ch] [ebp-294h] BYREF
  HWND__ pwzName[32]; // [esp+40h] [ebp-290h] BYREF
  WCHAR pvData[262]; // [esp+C0h] [ebp-210h] BYREF

  v4 = hUSKey;
  v5 = a3;
  v30 = a4;
  hRelativeUSKey = hUSKey;
  v29 = a3;
  pvParam = 0;
  SystemParametersInfoA(0x46u, 0, &pvParam, 0);
  v28 = 0;
  pcchName = 64;
  if ( !SHRegEnumUSKeyW(hUSKey, 0, (LPWSTR)pwzName, &pcchName, SHREGENUM_HKLM) )
  {
    while ( SHRegOpenUSKeyW((LPCWSTR)pwzName, 1u, v4, &phNewUSKey, 0) )
    {
LABEL_31:
      pcchName = 64;
      if ( SHRegEnumUSKeyW(v4, ++v28, (LPWSTR)pwzName, &pcchName, SHREGENUM_HKLM) )
      {
        v5 = v29;
        goto LABEL_33;
      }
    }
    v7 = 0;
    if ( !CRegTreeOptions::_RegIsRestricted((GUID *)this, phNewUSKey) )
    {
      if ( CRegTreeOptions::ShouldIncludeViewOption(v8, (wchar_t *)pwzName) )
      {
        pcchName = 260;
        if ( !SHRegQueryUSValueW(phNewUSKey, L"Type", 0, pvData, &pcchName, 0, 0, 0) )
        {
          StackCookie = 0;
          v9 = RegTreeType(pvData);
          v27 = v9;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              if ( v10 == 1 )
              {
                DefaultIconImageFromRegKey = CRegTreeOptions::LoadDefaultIconImageFromRegKey(
                                               (CRegTreeOptions *)this,
                                               phNewUSKey);
                v12 = StackCookie;
                v13 = DefaultIconImageFromRegKey;
LABEL_14:
                v26 = 0;
                v25 = 260;
                StackCookie_4 = phNewUSKey;
                if ( (_LoadUSRegUIString(
                        L"PlugUIText",
                        phNewUSKey,
                        pvData,
                        0x104u,
                        (unsigned __int16 *)v19,
                        HIDWORD(v19)) < 0
                   || pvData[0] == 64)
                  && _LoadUSRegUIString(L"Text", phNewUSKey, pvData, 0x104u, v20, (unsigned int)v21) < 0 )
                {
                  v15 = (unsigned __int16 *)pwzName;
                  v14 = 64;
                }
                else
                {
                  v14 = v25;
                  v15 = pvData;
                }
                StackCookie = v15;
                if ( pvParam && v27 <= 1 )
                  AppendStatus(v14, v15, (unsigned int)this, v12, (unsigned int)v20, (int)v21);
                v16 = Tree_AddItem(
                        StackCookie,
                        (int)v29,
                        v30,
                        (const unsigned __int16 *)v13,
                        this[4],
                        (int)StackCookie_4,
                        pwzName,
                        &v26,
                        v20,
                        v21);
                if ( v16 )
                {
                  v7 = v26 == 0 ? StackCookie_4 : 0;
                  if ( v27 == 2 )
                  {
                    if ( !SHRegOpenUSKeyW((LPCWSTR)pwzName, 8u, hRelativeUSKey, &v32, 0) )
                    {
                      CRegTreeOptions::_RegEnumTree((CRegTreeOptions *)this, v32, v16, (struct _TREEITEM *)0xFFFF0001);
                      SHRegCloseUSKey(v32);
                    }
                    HIDWORD(v17) = v16;
                    LODWORD(v17) = 2;
                    SendMessageW((HWND)this[4], 0x1102u, v17, v19);
                  }
                }
                else
                {
                  v7 = 0;
                }
                v4 = hRelativeUSKey;
              }
            }
            else if ( !CRegTreeOptions::_GetCheckStatus((CRegTreeOptions *)this, phNewUSKey, (int *)&StackCookie, 0) )
            {
              v12 = StackCookie;
              v13 = 3 - (StackCookie != 0);
              goto LABEL_14;
            }
          }
          else if ( !CRegTreeOptions::_GetCheckStatus((CRegTreeOptions *)this, phNewUSKey, (int *)&StackCookie, 0) )
          {
            v12 = StackCookie;
            v13 = StackCookie == 0;
            goto LABEL_14;
          }
        }
      }
    }
    if ( v7 != phNewUSKey )
      SHRegCloseUSKey(phNewUSKey);
    goto LABEL_31;
  }
LABEL_33:
  HIDWORD(v18) = v5;
  LODWORD(v18) = 0;
  SendMessageW((HWND)this[4], 0x1113u, v18, v19);
}
