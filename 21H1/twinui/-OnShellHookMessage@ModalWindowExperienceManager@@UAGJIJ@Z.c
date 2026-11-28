/*
 * XREFs of ?OnShellHookMessage@ModalWindowExperienceManager@@UAGJIJ@Z @ 0x102CE800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z @ 0x102D1C3B (-_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z.c)
 *     ?_UnRegisterForHookService@ModalWindowExperienceManager@@AAEXXZ @ 0x102D6028 (-_UnRegisterForHookService@ModalWindowExperienceManager@@AAEXXZ.c)
 */

int __stdcall ModalWindowExperienceManager::OnShellHookMessage(
        ModalWindowExperienceManager *this,
        unsigned int a2,
        int a3)
{
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  volatile signed __int32 *v5; // ebx
  int v6; // eax
  int v7; // ecx
  int v8; // edi
  void *v9; // eax
  void *v10; // ecx
  unsigned int v12; // [esp+0h] [ebp-34h]
  const char *v13; // [esp+4h] [ebp-30h]
  int v14; // [esp+8h] [ebp-2Ch]
  _DWORD *v15; // [esp+18h] [ebp-1Ch]
  int v16; // [esp+1Ch] [ebp-18h]
  int v17; // [esp+20h] [ebp-14h] BYREF
  int v18[3]; // [esp+24h] [ebp-10h] BYREF
  int v19; // [esp+30h] [ebp-4h]
  void *retaddr; // [esp+38h] [ebp+4h]

  if ( a2 == 19 )
  {
    v3 = (_DWORD *)*((_DWORD *)this + 31);
    v15 = v3;
    v4 = (_DWORD *)*v3;
    while ( v4 != v3 )
    {
      v5 = (volatile signed __int32 *)v4[5];
      v6 = v4[4];
      v16 = v6;
      if ( v5 )
        _InterlockedIncrement(v5 + 1);
      v19 = 0;
      v7 = 0;
      v17 = 0;
      v8 = *(_DWORD *)(v6 + 4);
      if ( v8 )
      {
        v18[0] = 0;
        LOBYTE(v19) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
        v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 16))(
                       *(_DWORD *)(*(_DWORD *)v8 + 16),
                       v8,
                       v18);
        v10 = retaddr;
        if ( (int)v9 < 0
          || (v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v18[0] + 12))(
                             *(_DWORD *)(*(_DWORD *)v18[0] + 12),
                             v18[0],
                             &v17),
              v10 = retaddr,
              (int)v9 < 0) )
        {
          wil::details::in1diag3::_Log_Hr(
            v10,
            (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v9,
            v12,
            v13,
            v14);
        }
        LOBYTE(v19) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
        v7 = v17;
        v6 = v16;
      }
      if ( *(_BYTE *)(v6 + 72) && a3 != v7 )
      {
        ModalWindowExperienceManager::_DismissView(
          (ModalWindowExperienceManager *)((char *)this - 92),
          (struct ViewInfo *)v6);
        ModalWindowExperienceManager::_UnRegisterForHookService((ModalWindowExperienceManager *)((char *)this - 92));
        v19 = -1;
        if ( v5 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
        return 0;
      }
      v19 = -1;
      if ( v5 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
      v4 = (_DWORD *)*v4;
      v3 = v15;
    }
  }
  return 0;
}
