/*
 * XREFs of ?Create_SimpleTaskItem@@YGJPBG00PAPAVCSimpleTaskItem@@@Z @ 0x69A8DC58
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YGJPAPAUIUICommand@@@Z @ 0x69A97C28 (-CreateOpenWithStoreCommand@@YGJPAPAUIUICommand@@@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSimpleTaskItem@@PAI@Z @ 0x69A9C5BE (-_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSi.c)
 *     ?_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z @ 0x69A9C82C (-_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ @ 0x69A9CB14 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?AllowedIconPath@@YGHPBG@Z @ 0x69A8DAA5 (-AllowedIconPath@@YGHPBG@Z.c)
 *     ?Release@CSimpleTaskItem@@QAEKXZ @ 0x69A8E0B2 (-Release@CSimpleTaskItem@@QAEKXZ.c)
 */

int __userpurge Create_SimpleTaskItem@<eax>(
        const unsigned __int16 *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct CSimpleTaskItem **a6)
{
  int v7; // edi
  HANDLE ProcessHeap; // eax
  char **v9; // eax
  char **v10; // esi
  const WCHAR *v11; // edx
  const WCHAR *v12; // ecx
  __int16 v13; // ax
  unsigned int v14; // kr00_4
  unsigned int v15; // kr04_4
  void *v17; // ecx
  SIZE_T v18; // [esp-4h] [ebp-28h]
  char v19[16]; // [esp+Ch] [ebp-18h] BYREF
  int v20; // [esp+1Ch] [ebp-8h]
  const WCHAR *v21; // [esp+20h] [ebp-4h]

  v21 = a2;
  v7 = -2147024882;
  LODWORD(v18) = 44;
  v20 = 0;
  *(_DWORD *)a4 = 0;
  ProcessHeap = GetProcessHeap();
  v9 = (char **)HeapAlloc(ProcessHeap, 8u, v18);
  v10 = v9;
  if ( !v9 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
    _CxxThrowException(v17, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v11 = v21;
  v9[7] = (char *)1;
  v9[8] = 0;
  v9[9] = 0;
  v9[10] = 0;
  if ( !v11 )
    goto LABEL_14;
  v12 = v11;
  do
    v13 = *v12++;
  while ( v13 != (_WORD)v20 );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(v11, v12 - (v11 + 1), v12 - (v11 + 1), v10 + 8);
  if ( v7 < 0 )
    goto LABEL_14;
  if ( a1 && AllowedIconPath(a1) )
  {
    v14 = wcslen(a1);
    v7 = _AllocStringWorker<CTCoAllocPolicy>(a1, v14, v14, v10 + 9);
  }
  if ( v7 < 0 )
    goto LABEL_14;
  if ( a3 )
  {
    v15 = wcslen(a3);
    v7 = _AllocStringWorker<CTCoAllocPolicy>(a3, v15, v15, v10 + 10);
  }
  if ( v7 >= 0 )
    *(_DWORD *)a4 = v10;
  else
LABEL_14:
    CSimpleTaskItem::Release((CSimpleTaskItem *)v10);
  return v7;
}
