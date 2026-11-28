/*
 * XREFs of ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x69CEA94F
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIPropertyStore@@@Z @ 0x69BD9D9B (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIPropertyStore.c)
 *     ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UAGJPAPAG@Z @ 0x69BE4FE0 (-GetPackageRelativeApplicationId@CApplicationTileInformation@@UAGJPAPAG@Z.c)
 *     ?InitializeWithFlags@CApplicationTileInformation@@UAGJPBG0KK@Z @ 0x69BE5590 (-InitializeWithFlags@CApplicationTileInformation@@UAGJPBG0KK@Z.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@PBG11W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAUICoreWindowFactory@Core@UI@Windows@@PAK@Z @ 0x69CEF744 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ParseAppUserModelId@@YGJPBGPAGI1I@Z @ 0x69CEAA1D (-ParseAppUserModelId@@YGJPBGPAGI1I@Z.c)
 */

int __userpurge ParseAppUserModelId@<eax>(
        char **a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        char **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  int v6; // eax
  int v7; // edi
  unsigned int v8; // kr00_4
  unsigned int v9; // kr04_4
  unsigned __int16 *v11; // [esp+0h] [ebp-118h]
  unsigned int v12; // [esp+4h] [ebp-114h]
  unsigned __int16 v13[66]; // [esp+Ch] [ebp-10Ch] BYREF
  WCHAR v14[66]; // [esp+90h] [ebp-88h] BYREF

  if ( a1 )
    *a1 = 0;
  if ( a3 )
    *a3 = 0;
  v6 = ParseAppUserModelId(a2, v13, (unsigned int)a2, v11, v12);
  v7 = v6;
  if ( a1 && v6 >= 0 )
  {
    v8 = wcslen(v14);
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v14, v8, v8, a1);
  }
  if ( a3 )
  {
    if ( v7 >= 0 )
    {
      v9 = wcslen(v13);
      v7 = _AllocStringWorker<CTCoAllocPolicy>(v13, v9, v9, a3);
      if ( v7 < 0 )
      {
        if ( a1 )
        {
          CoTaskMemFree(*a1);
          *a1 = 0;
        }
      }
    }
  }
  return v7;
}
