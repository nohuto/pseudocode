/*
 * XREFs of ?CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z @ 0x69C0F0C5
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9F980 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CCscComTaskContext@@QAE@KK@Z @ 0x69A5C375 (--0CCscComTaskContext@@QAE@KK@Z.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SGJPAVCCscUiComTaskContext@@PAPAV1@@Z @ 0x69A5CD1D (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SGJPAVCCscUiComTaskContext@@PAPAV1@@Z.c)
 *     ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV?$CComTask@VCCscUiComTaskContext@@@@@Z @ 0x69A5D03A (-DoTask@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV-$CComTask@VCCscUiComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ @ 0x69A600AB (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ @ 0x69A607A7 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ.c)
 *     ?ConvertItemToUNCPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69A97B5B (-ConvertItemToUNCPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ??0CCscWorkOfflineTaskDialog@@QAE@PAUHWND__@@@Z @ 0x69C0EEA2 (--0CCscWorkOfflineTaskDialog@@QAE@PAUHWND__@@@Z.c)
 *     ??0CTransitionCscScopeOfflineTask@@QAE@PAUHWND__@@PBGH@Z @ 0x69C0EF32 (--0CTransitionCscScopeOfflineTask@@QAE@PAUHWND__@@PBGH@Z.c)
 *     ??1CCscWorkOfflineTaskDialog@@QAE@XZ @ 0x69C0EF60 (--1CCscWorkOfflineTaskDialog@@QAE@XZ.c)
 *     ?Init@CCscWorkOfflineTaskDialog@@QAEJPAPBGK@Z @ 0x69C0F4B6 (-Init@CCscWorkOfflineTaskDialog@@QAEJPAPBGK@Z.c)
 *     ?Run@CCscWorkOfflineTaskDialog@@QAEJXZ @ 0x69C0F5E2 (-Run@CCscWorkOfflineTaskDialog@@QAEJXZ.c)
 */

int __userpurge CscTransitionItemsOffline@<eax>(
        void *a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        struct IShellItemArray *a4,
        int *a5)
{
  unsigned int v5; // ebx
  int Instance; // edi
  unsigned int v7; // ecx
  int v8; // edx
  void *v9; // esi
  unsigned int v10; // ecx
  const unsigned __int16 **v11; // esi
  int v12; // ecx
  HANDLE ProcessHeap; // eax
  CCscWorkOfflineTaskDialog *v14; // eax
  CCscWorkOfflineTaskDialog *v15; // eax
  CCscWorkOfflineTaskDialog *v16; // esi
  unsigned int v17; // esi
  void *v19; // ecx
  SIZE_T v20; // [esp-4h] [ebp-90h]
  SIZE_T v21; // [esp-4h] [ebp-90h]
  _BYTE v22[12]; // [esp+10h] [ebp-7Ch] BYREF
  void *v23; // [esp+1Ch] [ebp-70h]
  HWND v24; // [esp+20h] [ebp-6Ch]
  HWND v25; // [esp+24h] [ebp-68h]
  unsigned int v26; // [esp+28h] [ebp-64h]
  LPVOID pv; // [esp+2Ch] [ebp-60h]
  int v28; // [esp+30h] [ebp-5Ch] BYREF
  unsigned int v29; // [esp+34h] [ebp-58h]
  int v30; // [esp+38h] [ebp-54h]
  int v31; // [esp+3Ch] [ebp-50h] BYREF
  unsigned int v32; // [esp+40h] [ebp-4Ch] BYREF
  _BYTE v33[20]; // [esp+44h] [ebp-48h] BYREF
  int v34; // [esp+58h] [ebp-34h]
  _DWORD v35[10]; // [esp+60h] [ebp-2Ch] BYREF
  int v36; // [esp+88h] [ebp-4h]

  v23 = a1;
  v24 = a2;
  v5 = 0;
  v25 = a3;
  Instance = -2147467259;
  v32 = 0;
  *(_DWORD *)a3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a1 + 28))(
         *(_DWORD *)(*(_DWORD *)a1 + 28),
         a1,
         &v32) >= 0
    && v32 )
  {
    CCscComTaskContext::CCscComTaskContext((CCscComTaskContext *)v35, v7, 2u);
    v35[0] = &CCscComTaskContext::`vftable';
    v36 = 0;
    LODWORD(v20) = 4 * v8;
    v9 = CoTaskMemAlloc(v20);
    pv = v9;
    if ( v9 )
    {
      v29 = 0;
      Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((int)v35, (char **)&v28);
      v30 = Instance;
      if ( Instance >= 0 )
      {
        v10 = 0;
        v26 = 0;
        if ( v32 )
        {
          v30 = (int)v9;
          do
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v23 + 32))(
                   *(_DWORD *)(*(_DWORD *)v23 + 32),
                   v23,
                   v10,
                   &v31) >= 0 )
            {
              v11 = (const unsigned __int16 **)v30;
              Instance = ConvertItemToUNCPath(v31, (_DWORD *)v30);
              if ( Instance >= 0 )
              {
                CTransitionCscScopeOfflineTask::CTransitionCscScopeOfflineTask(
                  (CTransitionCscScopeOfflineTask *)v33,
                  v24,
                  *v11,
                  0);
                LOBYTE(v36) = 1;
                Instance = CComTaskThread<CCscUiComTaskContext>::DoTask(v28, v12);
                if ( Instance >= 0 )
                  *(_DWORD *)v25 |= v34;
                ++v29;
                v30 = (int)(v11 + 1);
                LOBYTE(v36) = 0;
              }
            }
            v10 = v26 + 1;
            v26 = v10;
          }
          while ( v10 < v32 );
          v30 = Instance;
        }
        CComTaskThread<CCscComTaskContext>::TerminateThread(v28);
        CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)v28);
        if ( *(_DWORD *)v25 )
        {
          LODWORD(v21) = 276;
          ProcessHeap = GetProcessHeap();
          v14 = (CCscWorkOfflineTaskDialog *)HeapAlloc(ProcessHeap, 8u, v21);
          if ( !v14 )
          {
            std::bad_alloc::bad_alloc((std::bad_alloc *)v22);
            _CxxThrowException(v19, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
          }
          v15 = CCscWorkOfflineTaskDialog::CCscWorkOfflineTaskDialog(v14, v24);
          v16 = v15;
          if ( v15 )
          {
            Instance = CCscWorkOfflineTaskDialog::Init(v15, (const unsigned __int16 **)pv, v29);
            v30 = Instance;
            if ( Instance >= 0 )
            {
              Instance = CCscWorkOfflineTaskDialog::Run(v16);
              v30 = Instance;
              CCscWorkOfflineTaskDialog::~CCscWorkOfflineTaskDialog(v16);
              operator delete(v16);
            }
          }
          else
          {
            Instance = -2147024882;
            v30 = -2147024882;
          }
        }
      }
      v17 = v29;
      if ( v29 )
      {
        do
          CoTaskMemFree(*((LPVOID *)pv + v5++));
        while ( v5 < v17 );
        Instance = v30;
      }
      CoTaskMemFree(pv);
    }
    else
    {
      return -2147024882;
    }
  }
  return Instance;
}
