/*
 * XREFs of ?_CheckForDeletedItem@CConflictResolutionDlg@@AAEXXZ @ 0x69BF8EEB
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AAEJXZ @ 0x69BF97D7 (-_InitItems@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _FreeConfirmConflictItem@4 @ 0x69A252FB (_FreeConfirmConflictItem@4.c)
 */

void __thiscall CConflictResolutionDlg::_CheckForDeletedItem(CConflictResolutionDlg *this)
{
  unsigned int v2; // edi
  int v3; // edx
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, LPVOID *); // ecx
  LPVOID v5[6]; // [esp+10h] [ebp-20h] BYREF
  unsigned int v6; // [esp+28h] [ebp-8h] BYREF

  v2 = 0;
  v3 = *((_DWORD *)this + 57);
  v6 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 12))(
         *(_DWORD *)(*(_DWORD *)v3 + 12),
         v3,
         &v6) >= 0
    && v6 )
  {
    do
    {
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, LPVOID *))(**((_DWORD **)this + 57) + 16);
      if ( v4(v4, *((_DWORD *)this + 57), v2, v5) >= 0 )
      {
        if ( v5[5] == (LPVOID)2 )
        {
          *((_BYTE *)this + 212) = 1;
          FreeConfirmConflictItem(v5);
          return;
        }
        FreeConfirmConflictItem(v5);
      }
      ++v2;
    }
    while ( v2 < v6 );
  }
}
