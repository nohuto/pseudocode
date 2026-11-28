/*
 * XREFs of ?IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6C47
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6093 (-_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AAE_NPBUCPLMODULE@@PBUCPLITEM@@PAPAU_ITEMID_CHILD@@@Z @ 0x698D6ACC (-_CanEnumerateApplet@CControlPanelEnum@@AAE_NPBUCPLMODULE@@PBUCPLITEM@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6DC2 (-_NextCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?GetPidlFromCanonicalName@@YGJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69BA9BCB (-GetPidlFromCanonicalName@@YGJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69BAA3FA (-_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_IDControlCreateA@@YGJPBDH00PAPAU_ITEMID_CHILD@@@Z @ 0x698D6CF9 (-_IDControlCreateA@@YGJPBDH00PAPAU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IDControlCreateW@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z @ 0x69BAA658 (-_IDControlCreateW@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z.c)
 */

int __userpurge IDControlCreate@<eax>(
        int a1@<ecx>,
        unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool a6,
        struct _ITEMID_CHILD **a7)
{
  const unsigned __int16 *v7; // ecx
  const char *v9; // [esp+0h] [ebp-420h]
  struct _ITEMID_CHILD **v10; // [esp+4h] [ebp-41Ch]
  char v11[512]; // [esp+14h] [ebp-40Ch] BYREF
  _BYTE v12[260]; // [esp+214h] [ebp-20Ch] BYREF
  char v13[260]; // [esp+318h] [ebp-108h] BYREF

  if ( DoesStringRoundTripW(a1, v12, 260) && DoesStringRoundTripW(a2, v13, 260) && DoesStringRoundTripW(a3, v11, 512) )
    return _IDControlCreateA(v13, v11, (const char *)a5, v9, v10);
  else
    return _IDControlCreateW(a2, a3, v7, a5, (bool)v9, v10);
}
