/*
 * XREFs of ?_TaskDialogCallback@CCheckDiskDialog@@AAEJPAUHWND__@@IIJJ@Z @ 0x69A6C42D
 * Callers:
 *     ?s_TaskDialogCallback@CCheckDiskDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69A6C770 (-s_TaskDialogCallback@CCheckDiskDialog@@CGJPAUHWND__@@IIJJ@Z.c)
 * Callees:
 *     ?Release@CCheckDiskDialog@@UAGKXZ @ 0x69A6A460 (-Release@CCheckDiskDialog@@UAGKXZ.c)
 */

int __thiscall CCheckDiskDialog::_TaskDialogCallback(
        CCheckDiskDialog *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6)
{
  char v8; // al
  LPARAM v9; // [esp+0h] [ebp-Ch]
  LPARAM v10; // [esp+0h] [ebp-Ch]
  LPARAM v11; // [esp+0h] [ebp-Ch]
  LPARAM v12; // [esp+0h] [ebp-Ch]
  LPARAM v13; // [esp+0h] [ebp-Ch]

  if ( a3 != 2 )
  {
    if ( a3 == 7 )
    {
      *((_DWORD *)this + 2) = a2;
      *((_DWORD *)this + 7) = 1;
      _InterlockedIncrement((volatile signed __int32 *)this + 1);
      if ( !SHCreateThread(CCheckDiskDialog::s_ThreadProc, this, 9u, 0) )
      {
        CCheckDiskDialog::Release(this);
        return -2147467259;
      }
      if ( *((_BYTE *)this + 36) )
      {
        if ( *((_DWORD *)this + 14) )
          SendMessageW(*((HWND *)this + 2), 0x46Fu, 2uLL, v9);
      }
      SendMessageW(*((HWND *)this + 2), 0x467u, 1uLL, v9);
      SendMessageW(*((HWND *)this + 2), 0x46Bu, 1uLL, v10);
    }
    return 0;
  }
  v8 = *((_BYTE *)this + 36);
  if ( !v8 )
    *((_DWORD *)this + 7) = 0;
  if ( a4 != 2 || !*((_DWORD *)this + 8) )
    return 0;
  if ( !v8 )
  {
    SendMessageW(*((HWND *)this + 2), 0x46Fu, 2uLL, v9);
    SendMessageW(*((HWND *)this + 2), 0x472u, 0x70B700000003uLL, v11);
    SendMessageW(*((HWND *)this + 2), 0x467u, 1uLL, v12);
    SendMessageW(*((HWND *)this + 2), 0x46Bu, 1uLL, v13);
  }
  return 1;
}
