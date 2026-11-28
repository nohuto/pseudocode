/*
 * XREFs of ?GetClipboardData@CMVPToken@@UAGJKPAPAUIDataObject@@@Z @ 0x69B393A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z @ 0x698A5F13 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?CMVPTokenData_CreateInstance@@YGJPAV?$CDSA@UMVPTOKENDATA@@@@ABU_GUID@@PAPAX@Z @ 0x69B38E19 (-CMVPTokenData_CreateInstance@@YGJPAV-$CDSA@UMVPTOKENDATA@@@@ABU_GUID@@PAPAX@Z.c)
 *     ?CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z @ 0x69B390AE (-CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z.c)
 */

int __stdcall CMVPToken::GetClipboardData(CMVPToken *this, unsigned int a2, struct IDataObject **ppv)
{
  int appended; // esi
  int v4; // ecx
  HDSA hdsa; // [esp+Ch] [ebp-1Ch] BYREF
  LPVOID pv[5]; // [esp+10h] [ebp-18h] BYREF

  hdsa = 0;
  appended = -2147024882;
  *ppv = 0;
  if ( CDSA_Base<MVPTOKENDATA>::Create(&hdsa, 1) )
  {
    appended = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)pv, (CMVPToken *)((char *)this + 12));
    if ( appended >= 0 )
    {
      appended = CDSA_Base<_tagpropertykey>::AppendItem(&hdsa, pv, v4);
      if ( appended < 0 )
      {
        CoTaskMemFree(pv[0]);
        pv[0] = 0;
        CoTaskMemFree(pv[1]);
      }
      else
      {
        appended = CMVPTokenData_CreateInstance((int *)&hdsa, (void **)ppv);
        if ( appended < 0 && hdsa )
          DSA_DestroyCallback(hdsa, MVPTOKENDATA::s_DestroyCallback, 0);
      }
    }
  }
  return appended;
}
