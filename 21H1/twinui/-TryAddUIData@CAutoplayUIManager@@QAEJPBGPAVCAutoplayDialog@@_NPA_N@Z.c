/*
 * XREFs of ?TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z @ 0x101D4915
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EAEJXZ @ 0x101D3BD0 (-_TryShowUI@CAutoplayDialog@@EAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEJPAUICondition@@PAH@Z @ 0x101D4609 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QAEJPAUICondit.c)
 *     ?Initialize@CAutoplayUIData@@QAEJPBG_N@Z @ 0x101D4650 (-Initialize@CAutoplayUIData@@QAEJPBG_N@Z.c)
 *     ?Release@CAutoplayUIData@@QAEKXZ @ 0x101D4747 (-Release@CAutoplayUIData@@QAEKXZ.c)
 *     ?SetUI@CAutoplayUIData@@QAEJPAVCAutoplayDialog@@@Z @ 0x101D48E1 (-SetUI@CAutoplayUIData@@QAEJPAVCAutoplayDialog@@@Z.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AAEJXZ @ 0x101D4A2B (-_EnsureDPA@CAutoplayUIManager@@AAEJXZ.c)
 *     ?_GetUIData@CAutoplayUIManager@@AAEJPBGPAPAVCAutoplayUIData@@@Z @ 0x101D4A52 (-_GetUIData@CAutoplayUIManager@@AAEJPBGPAPAVCAutoplayUIData@@@Z.c)
 */

int __thiscall CAutoplayUIManager::TryAddUIData(
        CAutoplayUIManager *this,
        unsigned __int16 *psz2,
        struct CAutoplayDialog *a3,
        bool a4,
        bool *a5)
{
  CAutoplayUIManager *v5; // ecx
  CAutoplayUIManager *v6; // ecx
  int appended; // edi
  int v8; // eax
  volatile signed __int32 *v9; // eax
  volatile signed __int32 *v10; // esi
  int v11; // ecx
  CAutoplayUIData *v13; // [esp+8h] [ebp-4h] BYREF

  *a5 = 0;
  EnterCriticalSection(&stru_1043C948);
  appended = CAutoplayUIManager::_EnsureDPA(v5);
  if ( appended >= 0 )
  {
    v13 = 0;
    if ( CAutoplayUIManager::_GetUIData(v6, (PCWSTR)psz2, &v13) >= 0 && v13 )
    {
      appended = -2147024713;
      CAutoplayUIData::Release(v13);
    }
    else
    {
      appended = 0;
      if ( LODWORD(stru_1043C948.SpinCount) )
        v8 = *(_DWORD *)LODWORD(stru_1043C948.SpinCount);
      else
        v8 = 0;
      if ( v8 < 3 && !g_AutoplayUIManager[0] )
      {
        appended = -2147024882;
        v9 = (volatile signed __int32 *)operator new(0x250u);
        v10 = v9;
        if ( v9 )
        {
          *((_DWORD *)v9 + 140) = 0;
          *v9 = (volatile signed __int32)&CAutoplayUIData::`vftable';
          *((_DWORD *)v9 + 138) = 1;
          *((_BYTE *)v9 + 556) = 0;
        }
        else
        {
          v10 = 0;
        }
        if ( v10 )
        {
          appended = CAutoplayUIData::Initialize((CAutoplayUIData *)v10, psz2, a4);
          if ( appended >= 0 )
          {
            appended = CAutoplayUIData::SetUI((CAutoplayUIData *)v10, a3);
            if ( appended >= 0 )
            {
              appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(
                           (HDPA *)&stru_1043C948.SpinCount,
                           (void *)v10,
                           v11);
              if ( appended >= 0 )
              {
                _InterlockedIncrement(v10 + 138);
                *a5 = 1;
              }
            }
          }
          CAutoplayUIData::Release((CAutoplayUIData *)v10);
        }
      }
    }
  }
  LeaveCriticalSection(&stru_1043C948);
  return appended;
}
