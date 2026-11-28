/*
 * XREFs of ?_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AAEJPBGPAGI@Z @ 0x69BAA395
 * Callers:
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69BAA3FA (-_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QBEHPBUPATHTOAPPID@CControlPanelFolder@@HP6GH00J@ZJI@Z @ 0x698AB39D (-Search@-$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QBEHPBUPATHTOAPPID@CControlPanelFolder@@.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CControlPanelFolder::_GetAppletPathForTemporaryAppId(
        CControlPanelFolder *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int v4; // esi
  int v5; // ecx
  int v6; // eax
  unsigned __int16 *ItemPtr; // eax
  unsigned int v9; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-4h]

  v4 = -2147467259;
  AcquireSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
  if ( CControlPanelFolder::s_dsaTemporaryAppId )
  {
    v6 = CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Search(
           v5,
           v5,
           (int (__thiscall *)(_DWORD, _DWORD, PVOID, int))CControlPanelFolder::s_DSAFindAppId,
           (int)a2,
           v5);
    if ( v6 >= 0 )
    {
      ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(CControlPanelFolder::s_dsaTemporaryAppId, v6);
      if ( ItemPtr )
        v4 = StringCchCopyW(260, (char *)a3, ItemPtr, v9, v10);
    }
  }
  ReleaseSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
  return v4;
}
