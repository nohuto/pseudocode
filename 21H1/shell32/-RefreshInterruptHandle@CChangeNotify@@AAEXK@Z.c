/*
 * XREFs of ?RefreshInterruptHandle@CChangeNotify@@AAEXK@Z @ 0x69AB3DDD
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??$As@UIOplockNotifySource@@@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AB2761 (--$As@UIOplockNotifySource@@@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$.c)
 *     ??$_Add@$$QAV?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@PAI@Z @ 0x69AB28E0 (--$_Add@$$QAV-$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIOplockN.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x69AB41A0 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolic.c)
 */

void __thiscall CChangeNotify::RefreshInterruptHandle(CChangeNotify *this, unsigned int a2)
{
  int v2; // ebx
  unsigned int v3; // edi
  int v4; // ecx
  unsigned int v5; // eax
  void *v6; // [esp+0h] [ebp-44h]
  unsigned int v7; // [esp+4h] [ebp-40h]
  const char *v8; // [esp+8h] [ebp-3Ch]
  int *v9; // [esp+10h] [ebp-34h] BYREF
  int v10; // [esp+14h] [ebp-30h]
  char *i; // [esp+18h] [ebp-2Ch] BYREF
  int v12; // [esp+1Ch] [ebp-28h] BYREF
  unsigned int v13; // [esp+20h] [ebp-24h]
  int v14; // [esp+24h] [ebp-20h]
  int v15; // [esp+28h] [ebp-1Ch]
  void *v16[5]; // [esp+2Ch] [ebp-18h] BYREF
  int v17; // [esp+40h] [ebp-4h]

  if ( a2 == -1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      v6,
      v7,
      v8);
    __debugbreak();
  }
  v9 = (int *)((char *)this + 32);
  v2 = 0;
  v10 = 0;
  v3 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v17 = 0;
  if ( CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v9) )
  {
    do
    {
      v16[0] = 0;
      LOBYTE(v17) = 1;
      if ( Microsoft::WRL::ComPtr<IChangeNotifySource>::As<IOplockNotifySource>((_DWORD ***)(v10 + 4), (int *)v16) >= 0
        && (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16[0] + 48))(*(_DWORD *)(*(_DWORD *)v16[0] + 48), v16[0]) == a2 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16[0] + 52))(*(_DWORD *)(*(_DWORD *)v16[0] + 52), v16[0]);
        i = (char *)v16[0];
        if ( v16[0] )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16[0] + 4))(*(_DWORD *)(*(_DWORD *)v16[0] + 4), v16[0]);
        LOBYTE(v17) = 2;
        CTSimpleArray<Microsoft::WRL::ComPtr<IOplockNotifySource>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IOplockNotifySource>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>>::_Add<Microsoft::WRL::ComPtr<IOplockNotifySource> &&>(
          &v12,
          0,
          &i,
          v4);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&i);
      }
      LOBYTE(v17) = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
    }
    while ( CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v9) );
    v3 = v13;
    v2 = v12;
  }
  v5 = 0;
  for ( i = 0; v5 < v3; i = (char *)v5 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(v2 + 4 * v5) + 56))(
      *(_DWORD *)(**(_DWORD **)(v2 + 4 * v5) + 56),
      *(_DWORD *)(v2 + 4 * v5),
      0);
    v5 = (unsigned int)(i + 1);
  }
  v17 = 3;
  CTSimpleArray<Microsoft::WRL::ComPtr<IOplockNotifySource>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IOplockNotifySource>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>>::RemoveAll(&v12);
}
