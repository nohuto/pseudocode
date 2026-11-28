/*
 * XREFs of ?CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z @ 0x69C0F2A6
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9F980 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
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
 *     ??_GCCscWorkOnlineErrorTaskDialog@@QAEPAXI@Z @ 0x69C0EFFA (--_GCCscWorkOnlineErrorTaskDialog@@QAEPAXI@Z.c)
 *     ?Init@CCscWorkOnlineErrorTaskDialog@@QAEJPAPBGK@Z @ 0x69C0F562 (-Init@CCscWorkOnlineErrorTaskDialog@@QAEJPAPBGK@Z.c)
 *     ?Run@CCscWorkOnlineErrorTaskDialog@@QAEJXZ @ 0x69C0F600 (-Run@CCscWorkOnlineErrorTaskDialog@@QAEJXZ.c)
 */

int __fastcall CscTransitionItemsOnline(int a1, int *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int Instance; // edi
  unsigned int v5; // ecx
  int v6; // ecx
  const unsigned __int16 **v7; // esi
  _BYTE *v8; // eax
  _BYTE *v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  const unsigned __int16 **v12; // esi
  int v13; // ecx
  HANDLE ProcessHeap; // eax
  CCscWorkOnlineErrorTaskDialog *v15; // esi
  unsigned int v16; // ecx
  unsigned int v17; // esi
  void *v19; // ecx
  SIZE_T v20; // [esp-4h] [ebp-7Ch]
  SIZE_T v21; // [esp-4h] [ebp-7Ch]
  SIZE_T v22; // [esp-4h] [ebp-7Ch]
  unsigned int v23; // [esp-4h] [ebp-7Ch]
  int v25; // [esp+14h] [ebp-64h]
  _BYTE *v26; // [esp+18h] [ebp-60h]
  unsigned int v28; // [esp+20h] [ebp-58h]
  const unsigned __int16 **pv; // [esp+24h] [ebp-54h]
  int v30; // [esp+28h] [ebp-50h] BYREF
  unsigned int v31; // [esp+2Ch] [ebp-4Ch]
  const unsigned __int16 **v32; // [esp+30h] [ebp-48h]
  int v33; // [esp+34h] [ebp-44h] BYREF
  unsigned int v34; // [esp+38h] [ebp-40h] BYREF
  void **v35; // [esp+3Ch] [ebp-3Ch] BYREF
  int v36[2]; // [esp+54h] [ebp-24h] BYREF
  _DWORD v37[6]; // [esp+5Ch] [ebp-1Ch] BYREF
  int v38; // [esp+74h] [ebp-4h]

  v2 = *a2;
  v3 = 0;
  Instance = -2147467259;
  v34 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, unsigned int *))(v2 + 28))(*(_DWORD *)(v2 + 28), a2, &v34) >= 0 )
  {
    if ( v34 )
    {
      CCscComTaskContext::CCscComTaskContext((CCscComTaskContext *)&v35, v5, 2u);
      v35 = &CCscComTaskContext::`vftable';
      v38 = 0;
      Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance(v6, (char **)&v30);
      v32 = (const unsigned __int16 **)Instance;
      if ( Instance >= 0 )
      {
        LODWORD(v20) = 4 * v34;
        v7 = (const unsigned __int16 **)CoTaskMemAlloc(v20);
        LODWORD(v21) = 4 * v34;
        pv = v7;
        v8 = CoTaskMemAlloc(v21);
        v9 = v8;
        v26 = v8;
        if ( v7 && v8 )
        {
          v10 = 0;
          v28 = 0;
          v11 = 0;
          v31 = 0;
          if ( v34 )
          {
            v32 = v7;
            v25 = v9 - (_BYTE *)v7;
            do
            {
              if ( (*(int (__thiscall **)(_DWORD, int *, unsigned int, int *))(*a2 + 32))(
                     *(_DWORD *)(*a2 + 32),
                     a2,
                     v11,
                     &v33) < 0
                || (v12 = v32, Instance = ConvertItemToUNCPath(v33, v32), Instance < 0) )
              {
                v10 = v31;
              }
              else
              {
                v37[1] = *v12;
                v36[1] = 0;
                v37[0] = 0;
                v36[0] = (int)&CTransitionCscScopeOnlineTask::`vftable';
                v37[2] = a1;
                LOBYTE(v38) = 1;
                Instance = CComTaskThread<CCscUiComTaskContext>::DoTask(v30, (int)v36);
                LOBYTE(v38) = 0;
                *(const unsigned __int16 **)((char *)v12 + v25) = (const unsigned __int16 *)Instance;
                v10 = ++v31;
                v32 = v12 + 1;
              }
              v11 = v28 + 1;
              v28 = v11;
            }
            while ( v11 < v34 );
            v9 = v26;
            v32 = (const unsigned __int16 **)Instance;
          }
          v13 = 0;
          if ( v10 )
          {
            while ( *(int *)&v9[4 * v13] >= 0 )
            {
              if ( ++v13 >= v10 )
                goto LABEL_21;
            }
            LODWORD(v22) = 112;
            ProcessHeap = GetProcessHeap();
            v15 = (CCscWorkOnlineErrorTaskDialog *)HeapAlloc(ProcessHeap, 8u, v22);
            if ( !v15 )
            {
              std::bad_alloc::bad_alloc((std::bad_alloc *)v37);
              _CxxThrowException(v19, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
            }
            v23 = v31;
            *(_DWORD *)v15 = a1;
            *((_DWORD *)v15 + 1) = 0;
            *((_DWORD *)v15 + 26) = 0;
            *((_DWORD *)v15 + 27) = 0;
            Instance = CCscWorkOnlineErrorTaskDialog::Init(v15, pv, v23);
            v32 = (const unsigned __int16 **)Instance;
            if ( Instance >= 0 )
            {
              Instance = CCscWorkOnlineErrorTaskDialog::Run(v15);
              v32 = (const unsigned __int16 **)Instance;
              CCscWorkOnlineErrorTaskDialog::`scalar deleting destructor'(v15, v16);
            }
          }
LABEL_21:
          CComTaskThread<CCscComTaskContext>::TerminateThread(v30);
          CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)v30);
          v17 = v31;
          if ( v31 )
          {
            do
              CoTaskMemFree((LPVOID)pv[v3++]);
            while ( v3 < v17 );
            Instance = (int)v32;
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v26);
        }
        else
        {
          CoTaskMemFree(v7);
          return -2147024882;
        }
      }
    }
  }
  return Instance;
}
