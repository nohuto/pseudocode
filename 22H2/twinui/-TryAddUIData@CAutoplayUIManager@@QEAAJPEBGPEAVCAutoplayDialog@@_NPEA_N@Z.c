/*
 * XREFs of ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x180175048
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x180174150 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180095850 (DPA_InsertPtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18016A158 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x180174C90 (-Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x180174DBC (-Release@CAutoplayUIData@@QEAAKXZ.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x1801751E4 (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x180175228 (-_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z.c)
 */

__int64 __fastcall CAutoplayUIManager::TryAddUIData(
        CAutoplayUIManager *this,
        unsigned __int16 *a2,
        struct CAutoplayDialog *a3,
        char a4,
        bool *a5)
{
  bool *v5; // r14
  CAutoplayUIManager *v9; // rcx
  CAutoplayUIManager *v10; // rcx
  int v11; // edi
  CAutoplayUIData *v12; // rcx
  int v13; // ecx
  void *v14; // rbx
  CAutoPlayHandlerChooser *v15; // rcx
  struct CAutoplayUIData *v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = this;
  v5 = a5;
  *a5 = 0;
  EnterCriticalSection(&stru_1805B9DF8);
  v11 = CAutoplayUIManager::_EnsureDPA(v9);
  if ( v11 >= 0 )
  {
    v17 = 0LL;
    if ( CAutoplayUIManager::_GetUIData(v10, a2, &v17) >= 0 )
    {
      v12 = v17;
      if ( v17 )
      {
        v11 = -2147024713;
LABEL_23:
        CAutoplayUIData::Release(v12);
        goto LABEL_24;
      }
    }
    v11 = 0;
    if ( hdpa )
      v13 = *(_DWORD *)hdpa;
    else
      v13 = 0;
    if ( v13 < 3 && !g_AutoplayUIManager[0] )
    {
      v11 = -2147024882;
      v14 = operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v14 )
      {
        *((_DWORD *)v14 + 140) = 1;
        *(_QWORD *)v14 = &CAutoplayUIData::`vftable';
        *((_BYTE *)v14 + 564) = 0;
        *((_QWORD *)v14 + 71) = 0LL;
      }
      else
      {
        v14 = 0LL;
      }
      if ( v14 )
      {
        v11 = CAutoplayUIData::Initialize((CAutoplayUIData *)v14, (char *)a2, a4);
        if ( v11 >= 0 )
        {
          if ( a3 )
            _InterlockedIncrement((volatile signed __int32 *)a3 + 42);
          v15 = (CAutoPlayHandlerChooser *)*((_QWORD *)v14 + 71);
          if ( v15 )
            CAutoPlayHandlerChooser::Release(v15);
          *((_QWORD *)v14 + 71) = a3;
          if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, v14) == -1 )
          {
            v11 = -2147024882;
          }
          else
          {
            v11 = 0;
            _InterlockedIncrement((volatile signed __int32 *)v14 + 140);
            *v5 = 1;
          }
        }
        v12 = (CAutoplayUIData *)v14;
        goto LABEL_23;
      }
    }
  }
LABEL_24:
  LeaveCriticalSection(&stru_1805B9DF8);
  return (unsigned int)v11;
}
