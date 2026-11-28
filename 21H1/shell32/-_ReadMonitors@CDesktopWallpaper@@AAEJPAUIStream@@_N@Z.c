/*
 * XREFs of ?_ReadMonitors@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89CC7
 * Callers:
 *     ?Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z @ 0x69C88E70 (-Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?AddMonitorEntry@CModifiedState@@QAEJPBGPBUtagRECT@@@Z @ 0x69C8826C (-AddMonitorEntry@CModifiedState@@QAEJPBGPBUtagRECT@@@Z.c)
 *     ?_Read@CDesktopWallpaper@@CGJPAUIStream@@PAUtagRECT@@@Z @ 0x69C899EF (-_Read@CDesktopWallpaper@@CGJPAUIStream@@PAUtagRECT@@@Z.c)
 */

HRESULT __thiscall CDesktopWallpaper::_ReadMonitors(CModifiedState **this, struct IStream *pstm, bool a3)
{
  HRESULT v3; // esi
  int v4; // edi
  struct tagRECT *v5; // ebx
  char *v6; // eax
  struct tagRECT *v7; // ebx
  int v8; // eax
  HANDLE ProcessHeap; // eax
  struct tagRECT *lpMem; // [esp+8h] [ebp-118h]
  int v13; // [esp+10h] [ebp-110h]
  struct tagRECT *v14; // [esp+14h] [ebp-10Ch]
  struct tagRECT *v15; // [esp+14h] [ebp-10Ch]
  int pv; // [esp+18h] [ebp-108h] BYREF
  unsigned __int16 v17[128]; // [esp+1Ch] [ebp-104h] BYREF

  v3 = IStream_Read(pstm, &pv, 4u);
  if ( v3 >= 0 )
  {
    v4 = pv;
    if ( pv > 0 )
    {
      v5 = (struct tagRECT *)operator new[](16 * pv);
      lpMem = v5;
      if ( v5 )
      {
        v6 = 0;
        v14 = 0;
        do
        {
          if ( (int)v6 >= v4 )
            break;
          v3 = CDesktopWallpaper::_Read(pstm, v5++);
          v6 = (char *)&v14->left + 1;
          v14 = (struct tagRECT *)((char *)v14 + 1);
        }
        while ( v3 >= 0 );
        v7 = lpMem;
        v8 = 0;
        v13 = 0;
        if ( v3 >= 0 )
        {
          v15 = lpMem;
          do
          {
            if ( v8 >= v4 )
              break;
            v3 = IStream_Read(pstm, v17, 0x100u);
            if ( v3 >= 0 && a3 )
              v3 = CModifiedState::AddMonitorEntry(this[198], v17, v15);
            ++v15;
            v8 = ++v13;
          }
          while ( v3 >= 0 );
          v7 = lpMem;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v7);
      }
    }
  }
  return v3;
}
