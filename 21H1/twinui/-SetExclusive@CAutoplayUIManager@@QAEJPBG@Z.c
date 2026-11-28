/*
 * XREFs of ?SetExclusive@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4827
 * Callers:
 *     ?_SetThisAsExclusive@CAutoplayDialog@@AAEJXZ @ 0x101D39AA (-_SetThisAsExclusive@CAutoplayDialog@@AAEJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_GetPtr@8 @ 0x10124620 (_DPA_GetPtr@8.c)
 *     ?CancelUI@CAutoplayUIData@@QAEXXZ @ 0x101D4630 (-CancelUI@CAutoplayUIData@@QAEXXZ.c)
 *     ?Release@CAutoplayUIData@@QAEKXZ @ 0x101D4747 (-Release@CAutoplayUIData@@QAEKXZ.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AAEJXZ @ 0x101D4A2B (-_EnsureDPA@CAutoplayUIManager@@AAEJXZ.c)
 *     _DPA_DeletePtr@8 @ 0x103D7910 (_DPA_DeletePtr@8.c)
 */

int __userpurge CAutoplayUIManager::SetExclusive@<eax>(int a1@<esi>, unsigned __int16 *psz2)
{
  CAutoplayUIManager *v3; // ecx
  int v4; // edi
  struct _DPA *SpinCount; // eax
  int v6; // esi
  int v7; // ebx
  INT_PTR v9; // [esp-Ch] [ebp-14h]
  unsigned int v10; // [esp+0h] [ebp-8h]
  CAutoplayUIData *v11; // [esp+4h] [ebp-4h]
  WCHAR *Ptr; // [esp+4h] [ebp-4h]

  EnterCriticalSection(&stru_1043C948);
  v4 = -2147024713;
  if ( !g_AutoplayUIManager[0] )
  {
    v4 = CAutoplayUIManager::_EnsureDPA(v3);
    if ( v4 >= 0 )
    {
      v4 = StringCchCopyW(260, (char *)g_AutoplayUIManager, psz2, v10, (const unsigned __int16 *)v11);
      if ( v4 >= 0 )
      {
        SpinCount = (struct _DPA *)stru_1043C948.SpinCount;
        HIDWORD(v9) = a1;
        v6 = 0;
        v7 = LODWORD(stru_1043C948.SpinCount) ? *(_DWORD *)LODWORD(stru_1043C948.SpinCount) : 0;
        if ( v7 > 0 )
        {
          while ( 1 )
          {
            LODWORD(v9) = v6;
            Ptr = (WCHAR *)g_pfn_DPA_GetPtr(SpinCount, v9);
            if ( StrCmpIW(Ptr + 2, (PCWSTR)psz2) )
            {
              CAutoplayUIData::CancelUI((CAutoplayUIData *)Ptr);
              CAutoplayUIData::Release((CAutoplayUIData *)Ptr);
              g_pfn_DPA_DeletePtr((HDPA)stru_1043C948.SpinCount, v6--);
              --v7;
            }
            if ( ++v6 >= v7 )
              break;
            SpinCount = (struct _DPA *)stru_1043C948.SpinCount;
          }
        }
      }
    }
  }
  LeaveCriticalSection(&stru_1043C948);
  return v4;
}
