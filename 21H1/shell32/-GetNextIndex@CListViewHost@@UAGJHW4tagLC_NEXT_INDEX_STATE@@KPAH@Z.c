/*
 * XREFs of ?GetNextIndex@CListViewHost@@UAGJHW4tagLC_NEXT_INDEX_STATE@@KPAH@Z @ 0x69977D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CListViewHost::GetNextIndex(int a1, unsigned int wParam, int wParam_4, char a4, _DWORD *a5)
{
  int v5; // eax
  int v6; // eax
  int v8; // [esp-4h] [ebp-8h]
  LPARAM _0; // [esp+0h] [ebp-4h]

  *a5 = -1;
  switch ( wParam_4 )
  {
    case 3:
      v6 = SendMessageW((HWND)*(_DWORD *)(a1 + 448), 0x1042u, 0LL, _0);
      goto LABEL_6;
    case 1:
      v8 = 2;
      break;
    case 2:
      v5 = 1;
      goto LABEL_5;
    default:
      v5 = 64;
      if ( (a4 & 1) != 0 )
      {
        v8 = 96;
      }
      else
      {
        if ( (a4 & 2) == 0 )
          goto LABEL_5;
        v8 = 80;
      }
      break;
  }
  v5 = v8;
LABEL_5:
  v6 = SendMessageW((HWND)*(_DWORD *)(a1 + 448), 0x100Cu, __PAIR64__(v5, wParam), _0);
LABEL_6:
  *a5 = v6;
  return v6 == -1;
}
