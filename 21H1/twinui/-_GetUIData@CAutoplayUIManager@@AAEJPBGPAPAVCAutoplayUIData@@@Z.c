/*
 * XREFs of ?_GetUIData@CAutoplayUIManager@@AAEJPBGPAPAVCAutoplayUIData@@@Z @ 0x101D4A52
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z @ 0x101D4915 (-TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x10124620 (_DPA_GetPtr@8.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@CAutoplayUIData@@QAEJPBG_N@Z @ 0x101D4650 (-Initialize@CAutoplayUIData@@QAEJPBG_N@Z.c)
 *     ?Release@CAutoplayUIData@@QAEKXZ @ 0x101D4747 (-Release@CAutoplayUIData@@QAEKXZ.c)
 */

int __userpurge CAutoplayUIManager::_GetUIData@<eax>(int a1@<edi>, WCHAR *psz2, struct CAutoplayUIData **a3)
{
  struct _DPA *SpinCount; // eax
  int v5; // ebx
  int v6; // edx
  int v7; // ecx
  PVOID Ptr; // edi
  CAutoplayUIData *v9; // eax
  CAutoplayUIData *v10; // esi
  INT_PTR v12; // [esp-8h] [ebp-18h]
  int v13; // [esp+8h] [ebp-8h]
  int v14; // [esp+Ch] [ebp-4h]

  SpinCount = (struct _DPA *)stru_1043C948.SpinCount;
  v5 = -2147024894;
  *a3 = 0;
  if ( SpinCount )
    v6 = *(_DWORD *)SpinCount;
  else
    v6 = 0;
  v7 = 0;
  v13 = v6;
  v14 = 0;
  if ( v6 > 0 )
  {
    HIDWORD(v12) = a1;
    while ( 1 )
    {
      LODWORD(v12) = v7;
      Ptr = g_pfn_DPA_GetPtr(SpinCount, v12);
      if ( *((_BYTE *)Ptr + 556) )
      {
        if ( !StrCmpIW((PCWSTR)Ptr + 2, psz2) )
        {
          *a3 = (struct CAutoplayUIData *)Ptr;
          _InterlockedIncrement((volatile signed __int32 *)Ptr + 138);
          return 0;
        }
      }
      else
      {
        v9 = (CAutoplayUIData *)operator new(0x250u);
        v10 = v9;
        if ( v9 )
        {
          *((_DWORD *)v9 + 140) = 0;
          *(_DWORD *)v9 = &CAutoplayUIData::`vftable';
          *((_DWORD *)v9 + 138) = 1;
          *((_BYTE *)v9 + 556) = 0;
        }
        else
        {
          v10 = 0;
        }
        if ( v10 )
        {
          v5 = CAutoplayUIData::Initialize(v10, (unsigned __int16 *)psz2, 0);
          if ( v5 >= 0 && *((_DWORD *)Ptr + 136) == *((_DWORD *)v10 + 136) )
          {
            *a3 = (struct CAutoplayUIData *)Ptr;
            _InterlockedIncrement((volatile signed __int32 *)Ptr + 138);
            v5 = 0;
            CAutoplayUIData::Release(v10);
            return v5;
          }
          CAutoplayUIData::Release(v10);
        }
      }
      v7 = v14 + 1;
      v14 = v7;
      if ( v7 >= v13 )
        return v5;
      SpinCount = (struct _DPA *)stru_1043C948.SpinCount;
    }
  }
  return v5;
}
