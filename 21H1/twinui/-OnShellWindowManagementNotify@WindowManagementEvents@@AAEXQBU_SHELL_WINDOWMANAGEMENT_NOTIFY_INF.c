/*
 * XREFs of ?OnShellWindowManagementNotify@WindowManagementEvents@@AAEXQBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x100A4E41
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EAEJPAUHWND__@@IIJ@Z @ 0x100A4DF0 (-v_WndProc@WindowManagementEvents@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall WindowManagementEvents::OnShellWindowManagementNotify(
        WindowManagementEvents *this,
        const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *a2)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // edi
  int v11; // edi
  int v12; // ecx
  int v13; // edx
  int v14; // edi
  int v15; // eax
  int v16; // ecx
  int v18; // [esp+10h] [ebp-4h] BYREF

  switch ( *((_DWORD *)a2 + 1) )
  {
    case 0:
      if ( *((_DWORD *)this + 20) )
      {
        v18 = 0;
        v11 = *((_DWORD *)this + 17);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
        (*(void (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v11 + 24))(
          *(_DWORD *)(*(_DWORD *)v11 + 24),
          v11,
          *(_DWORD *)a2,
          &v18);
        (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 20) + 16))(
          *(_DWORD *)(**((_DWORD **)this + 20) + 16),
          *((_DWORD *)this + 20),
          *(_DWORD *)a2,
          v18,
          *((_DWORD *)a2 + 2),
          *((_DWORD *)a2 + 3),
          *((_DWORD *)a2 + 4),
          *((_DWORD *)a2 + 5),
          *((_DWORD *)a2 + 6),
          *((_DWORD *)a2 + 7));
        goto LABEL_24;
      }
      break;
    case 1:
      if ( *((_DWORD *)this + 19) || *((_DWORD *)this + 21) )
      {
        v18 = 0;
        if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int *))(**((_DWORD **)this + 17) + 24))(
               *(_DWORD *)(**((_DWORD **)this + 17) + 24),
               *((_DWORD *)this + 17),
               *(_DWORD *)a2,
               &v18) >= 0 )
        {
          v6 = *((_DWORD *)this + 19);
          if ( v6 )
            (*(void (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v6 + 12))(
              *(_DWORD *)(*(_DWORD *)v6 + 12),
              v6,
              v18,
              *((_DWORD *)a2 + 2),
              *((_DWORD *)a2 + 3),
              *((_DWORD *)a2 + 4),
              *((_DWORD *)a2 + 5),
              *((unsigned __int16 *)a2 + 12));
          v7 = *((_DWORD *)this + 21);
          if ( v7 )
            (*(void (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v7 + 24))(
              *(_DWORD *)(*(_DWORD *)v7 + 24),
              v7,
              v18,
              *((_DWORD *)a2 + 2),
              *((_DWORD *)a2 + 3),
              *((_DWORD *)a2 + 4),
              *((_DWORD *)a2 + 5));
        }
        v8 = v18;
        if ( v18 )
        {
          v18 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        }
      }
      break;
    case 2:
      if ( *((_DWORD *)this + 18) )
      {
        v18 = 0;
        v10 = *((_DWORD *)this + 17);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
        if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v10 + 24))(
               *(_DWORD *)(*(_DWORD *)v10 + 24),
               v10,
               *(_DWORD *)a2,
               &v18) >= 0 )
          (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 18) + 16))(
            *(_DWORD *)(**((_DWORD **)this + 18) + 16),
            *((_DWORD *)this + 18),
            v18,
            *((_DWORD *)a2 + 2));
        goto LABEL_24;
      }
      break;
    case 3:
      v12 = *((_DWORD *)this + 18);
      if ( v12 )
        (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v12 + 20))(
          *(_DWORD *)(*(_DWORD *)v12 + 20),
          v12,
          *((_DWORD *)a2 + 2),
          *((_DWORD *)a2 + 3));
      break;
    case 4:
      if ( *((_DWORD *)this + 20) && GetKeyState(1) < 0 )
      {
        v18 = 0;
        v14 = *((_DWORD *)this + 17);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
        if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v14 + 24))(
               *(_DWORD *)(*(_DWORD *)v14 + 24),
               v14,
               *(_DWORD *)a2,
               &v18) >= 0 )
          (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 20) + 20))(
            *(_DWORD *)(**((_DWORD **)this + 20) + 20),
            *((_DWORD *)this + 20),
            v18,
            *((_DWORD *)a2 + 2));
LABEL_24:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      }
      break;
    case 5:
      v5 = *((_DWORD *)this + 21);
      if ( v5 )
        (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v5 + 12))(
          *(_DWORD *)(*(_DWORD *)v5 + 12),
          v5,
          *(_DWORD *)a2,
          *((_DWORD *)a2 + 3),
          *((_DWORD *)a2 + 2));
      break;
    case 6:
      v4 = *((_DWORD *)this + 21);
      if ( v4 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 16))(*(_DWORD *)(*(_DWORD *)v4 + 16), v4);
      break;
    case 7:
      v15 = *((_DWORD *)this + 21);
      if ( v15 )
        (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v15 + 28))(
          *(_DWORD *)(*(_DWORD *)v15 + 28),
          *((_DWORD *)this + 21),
          *((_DWORD *)a2 + 4),
          *((_DWORD *)a2 + 5),
          *((_DWORD *)a2 + 6),
          *((_DWORD *)a2 + 7));
      break;
    case 8:
      v16 = *((_DWORD *)this + 21);
      if ( v16 )
        (*(void (__thiscall **)(_DWORD, int, bool))(*(_DWORD *)v16 + 32))(
          *(_DWORD *)(*(_DWORD *)v16 + 32),
          v16,
          *((_DWORD *)a2 + 2) == 0);
      break;
    case 9:
      v3 = *((_DWORD *)this + 22);
      if ( v3 )
        (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v3 + 12))(
          *(_DWORD *)(*(_DWORD *)v3 + 12),
          v3,
          *((_DWORD *)a2 + 2),
          *((_DWORD *)a2 + 3),
          *((unsigned __int16 *)a2 + 8),
          *((unsigned __int16 *)a2 + 11),
          *((unsigned __int16 *)a2 + 13),
          *((unsigned __int16 *)a2 + 14),
          *((unsigned __int16 *)a2 + 16));
      break;
    case 0xA:
      v13 = *((_DWORD *)this + 24);
      if ( v13 )
        (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v13 + 12))(
          *(_DWORD *)(*(_DWORD *)v13 + 12),
          v13,
          *(_DWORD *)a2,
          *((_DWORD *)a2 + 2),
          *((_DWORD *)a2 + 3),
          *((_DWORD *)a2 + 4),
          *((_DWORD *)a2 + 5),
          *((_DWORD *)a2 + 6),
          *((_DWORD *)a2 + 7),
          *((_DWORD *)a2 + 8),
          *((_DWORD *)a2 + 9),
          *((_DWORD *)a2 + 10),
          *((_DWORD *)a2 + 11));
      break;
    case 0xB:
      v9 = *((_DWORD *)this + 20);
      if ( v9 )
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v9 + 24))(
          *(_DWORD *)(*(_DWORD *)v9 + 24),
          v9,
          *(_DWORD *)a2);
      break;
    default:
      return;
  }
}
