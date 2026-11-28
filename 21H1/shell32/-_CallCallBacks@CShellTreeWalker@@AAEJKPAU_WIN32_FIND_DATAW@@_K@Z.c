/*
 * XREFs of ?_CallCallBacks@CShellTreeWalker@@AAEJKPAU_WIN32_FIND_DATAW@@_K@Z @ 0x69B88754
 * Callers:
 *     ?WalkTree@CShellTreeWalker@@UAGJHPBG0HPAUIShellTreeWalkerCallBack@@@Z @ 0x69B885A0 (-WalkTree@CShellTreeWalker@@UAGJHPBG0HPAUIShellTreeWalkerCallBack@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z @ 0x69B8895B (-_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _PathGetClusterSize@4 @ 0x69AAD434 (_PathGetClusterSize@4.c)
 */

int __thiscall CShellTreeWalker::_CallCallBacks(
        CShellTreeWalker *this,
        unsigned int a2,
        struct _WIN32_FIND_DATAW *a3,
        unsigned __int64 a4)
{
  int v5; // eax
  int v6; // esi
  int v7; // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, _DWORD, _DWORD *); // ecx
  int v9; // eax
  DWORD ClusterSize; // eax
  bool v11; // zf
  int (__thiscall *v12)(_DWORD, _DWORD, _DWORD, _DWORD *, struct _WIN32_FIND_DATAW *); // ecx
  PWSTR *v13; // eax
  int (__thiscall *v14)(_DWORD, _DWORD, unsigned int, _DWORD *, struct _WIN32_FIND_DATAW *, _DWORD, _DWORD); // ecx
  HLOCAL (__stdcall *v16)(HLOCAL); // [esp+10h] [ebp-40h] BYREF
  unsigned int v17; // [esp+14h] [ebp-3Ch] BYREF
  _DWORD v18[9]; // [esp+18h] [ebp-38h] BYREF
  unsigned int v19[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v20; // [esp+4Ch] [ebp-4h]

  v5 = *((_DWORD *)this + 5);
  v6 = 0;
  v7 = *((_DWORD *)this + 4);
  v18[0] = v5;
  v18[1] = *((_DWORD *)this + 6);
  v18[4] = *((_DWORD *)this + 8);
  v18[5] = *((_DWORD *)this + 9);
  v18[6] = *((_DWORD *)this + 10);
  v18[7] = *((_DWORD *)this + 11);
  v18[3] = *((_DWORD *)this + 7);
  v18[2] = v7;
  if ( a2 == 1 )
  {
    if ( a3 )
    {
      v19[0] = 0;
      v20 = 0;
      v13 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v19);
      if ( PathAllocCombine(*((PCWSTR *)this + 12), a3->cFileName, 1u, v13) >= 0 )
      {
        v14 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD *, struct _WIN32_FIND_DATAW *, _DWORD, _DWORD))(**((_DWORD **)this + 14) + 12);
        v6 = v14(v14, *((_DWORD *)this + 14), v19[0], v18, a3, a4, HIDWORD(a4));
      }
      v20 = -1;
      if ( v19[0] )
      {
        v17 = v19[0];
        v16 = LocalFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
      }
    }
  }
  else if ( a2 == 2 )
  {
    ClusterSize = PathGetClusterSize(*((unsigned __int16 **)this + 12));
    v11 = (*((_BYTE *)this + 8) & 8) == 0;
    *((_DWORD *)this + 7) = ClusterSize;
    if ( !v11 && (*((_DWORD *)this + 4) || (*((_BYTE *)this + 8) & 0x40) == 0) )
    {
      v12 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD *, struct _WIN32_FIND_DATAW *))(**((_DWORD **)this + 14)
                                                                                               + 16);
      v9 = v12(v12, *((_DWORD *)this + 14), *((_DWORD *)this + 12), v18, a3);
      goto LABEL_8;
    }
  }
  else if ( a2 == 3 && (*((_BYTE *)this + 8) & 0x10) != 0 && (v7 || (*((_BYTE *)this + 8) & 0x40) == 0) )
  {
    v8 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD *))(**((_DWORD **)this + 14) + 20);
    v9 = v8(v8, *((_DWORD *)this + 14), *((_DWORD *)this + 12), v18);
LABEL_8:
    v6 = v9;
  }
  return v6 != -2147467263 ? v6 : 0;
}
