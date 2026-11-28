/*
 * XREFs of ?_ValidateAndConvertMsAppxUri@@YGJPBG0PAPAG@Z @ 0x103E93C8
 * Callers:
 *     ?GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E7F6F (-GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?_AppxUriToResourceUri@@YGJPAUIUri@@PBGPAPAG@Z @ 0x103E8E33 (-_AppxUriToResourceUri@@YGJPAUIUri@@PBGPAPAG@Z.c)
 *     ?_CreatePackageInfo@@YGJPBGPAPAE@Z @ 0x103E9067 (-_CreatePackageInfo@@YGJPBGPAPAE@Z.c)
 *     ?_CreateUri@@YGJPBGPAPAUIUri@@@Z @ 0x103E9175 (-_CreateUri@@YGJPBGPAPAUIUri@@@Z.c)
 *     ?_ValidateUri@@YGJPAUIUri@@@Z @ 0x103E94C8 (-_ValidateUri@@YGJPAUIUri@@@Z.c)
 */

int __userpurge _ValidateAndConvertMsAppxUri@<eax>(
        const WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        struct IUri *a3@<ebx>,
        unsigned __int16 **a4,
        const unsigned __int16 *a5,
        unsigned __int16 **a6)
{
  int PackageInfo; // edi
  int v8; // eax
  int *v9; // ebx
  unsigned int v10; // kr00_4
  const unsigned __int16 *v13; // [esp-4h] [ebp-14h]
  unsigned __int16 **v14; // [esp+0h] [ebp-10h]
  _DWORD **v15; // [esp+8h] [ebp-8h] BYREF
  BSTR bstrString; // [esp+Ch] [ebp-4h] BYREF

  *a4 = 0;
  PackageInfo = _CreatePackageInfo(a2, (void **)&bstrString);
  if ( PackageInfo >= 0 )
  {
    v8 = _CreateUri(a1, &v15);
    v9 = (int *)bstrString;
    PackageInfo = v8;
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          19,
          (int)&WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v8);
    }
    else
    {
      PackageInfo = _ValidateUri(a3);
      if ( PackageInfo < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_d(
            18,
            (int)&WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            PackageInfo);
      }
      else
      {
        PackageInfo = _AppxUriToResourceUri(v9[9], v15, (struct IUri *)&bstrString, v13, v14);
        if ( PackageInfo >= 0 )
        {
          v10 = wcslen((const unsigned __int16 *)bstrString);
          PackageInfo = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)bstrString, v10, v10, a4);
          SysFreeString(bstrString);
        }
      }
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v15)[2])((*v15)[2], v15);
    }
    CoTaskMemFree(v9);
  }
  return PackageInfo;
}
