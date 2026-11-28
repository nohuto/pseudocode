/*
 * XREFs of ?WinEventProc@EnterpriseChromeManager@@QAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x1023A82A
 * Callers:
 *     ?g_winEventProc@@YGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x1023A920 (-g_winEventProc@@YGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __stdcall EnterpriseChromeManager::WinEventProc(
        EnterpriseChromeManager *this,
        HWINEVENTHOOK a2,
        unsigned int a3,
        HWND a4,
        int a5,
        int a6,
        unsigned int a7,
        unsigned int a8)
{
  struct EnterpriseChromeManager *v8; // esi
  _RTL_CRITICAL_SECTION *v9; // ebx
  int v10; // edi
  int v11; // edi
  int v12; // [esp+0h] [ebp-30h]
  int v13; // [esp+18h] [ebp-18h]
  struct EnterpriseChromeManager *v14; // [esp+1Ch] [ebp-14h]
  int v15[3]; // [esp+20h] [ebp-10h] BYREF
  int v16; // [esp+2Ch] [ebp-4h]

  v8 = g_enterpriseChromeManager;
  v14 = g_enterpriseChromeManager;
  v9 = g_enterpriseChromeManager != 0 ? (_RTL_CRITICAL_SECTION *)((unsigned int)g_enterpriseChromeManager + 24) : 0;
  v10 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v9, v12);
  v13 = v10;
  v16 = 0;
  if ( !a3 )
  {
    v15[0] = 0;
    LOBYTE(v16) = 1;
    if ( a2 )
    {
      v11 = *((_DWORD *)v8 + 57);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
      (*(void (__thiscall **)(_DWORD, int, HWINEVENTHOOK, int *))(*(_DWORD *)v11 + 24))(
        *(_DWORD *)(*(_DWORD *)v11 + 24),
        v11,
        a2,
        v15);
      v8 = v14;
      v10 = v13;
    }
    if ( this == (EnterpriseChromeManager *)10 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)v8 + 58) + 12))(
        *(_DWORD *)(**((_DWORD **)v8 + 58) + 12),
        *((_DWORD *)v8 + 58),
        v15[0]);
    }
    else if ( this == (EnterpriseChromeManager *)11 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v8 + 58) + 16))(
        *(_DWORD *)(**((_DWORD **)v8 + 58) + 16),
        *((_DWORD *)v8 + 58));
    }
    else if ( this == (EnterpriseChromeManager *)32779 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)v8 + 58) + 20))(
        *(_DWORD *)(**((_DWORD **)v8 + 58) + 20),
        *((_DWORD *)v8 + 58),
        v15[0]);
    }
    LOBYTE(v16) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
  }
  v16 = -1;
  if ( v10 >= 0 )
    LeaveCriticalSection(v9);
}
