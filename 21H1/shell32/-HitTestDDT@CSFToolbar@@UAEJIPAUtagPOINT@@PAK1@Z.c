/*
 * XREFs of ?HitTestDDT@CSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CD7570
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CSFToolbar::HitTestDDT@<eax>(
        CSFToolbar *this@<ecx>,
        int a2@<edi>,
        unsigned int a3,
        struct tagPOINT *wParam,
        unsigned int *wParam_4,
        unsigned int *a6)
{
  struct tagPOINT *v7; // ecx
  int v9; // esi
  int v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // eax
  __int128 v13; // [esp-8h] [ebp-3Ch]
  tagRECT Rect; // [esp+18h] [ebp-1Ch] BYREF
  int v15; // [esp+28h] [ebp-Ch] BYREF
  int v16; // [esp+2Ch] [ebp-8h]

  v7 = wParam;
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      if ( a3 != 2 )
        return -2147024809;
      v9 = -32767;
      v10 = 0;
      v15 = -32767;
      v16 = 0;
      goto LABEL_21;
    }
    v9 = -32767;
    DWORD1(v13) = a2;
    v11 = -32767;
    if ( *((int *)this + 44) < 0 )
      v12 = 0;
    else
      v12 = 2;
    *a6 = v12;
    if ( (unsigned int)SendMessageW(
                         (HWND)*((_DWORD *)this + 39),
                         0x451u,
                         __PAIR64__(&v15, (unsigned int)wParam),
                         *(LPARAM *)((char *)&v13 + 4)) )
      goto LABEL_18;
    v10 = v16;
    if ( (v16 & 2) == 0 )
    {
      v11 = v15;
      if ( v15 == *((_DWORD *)this + 44) )
        v11 = -32768;
      v15 = -32767;
      *a6 = 0;
      goto LABEL_20;
    }
    GetClientRect(*((HWND *)this + 39), &Rect);
    if ( PtInRect(&Rect, *wParam) )
    {
LABEL_18:
      v9 = v15;
    }
    else
    {
      if ( !(*(int (__thiscall **)(char *))(*((_DWORD *)this - 2) + 72))((char *)this - 8) )
      {
        v11 = -32765;
        *a6 = 0;
      }
      v9 = -1;
      v15 = -1;
    }
    v10 = v16;
LABEL_20:
    *wParam_4 = v11;
    v7 = wParam;
LABEL_21:
    if ( v9 != *((_DWORD *)this + 42) || v10 != *((_DWORD *)this + 43) )
    {
      if ( v7 )
      {
        *((_DWORD *)this + 42) = v9;
        *((_DWORD *)this + 43) = v10;
      }
      if ( (*((_BYTE *)this + 240) & 0x20) != 0 || *((int *)this + 44) >= 0 )
      {
        DWORD1(v13) = &v15;
        LODWORD(v13) = 0;
        SendMessageW(*((HWND *)this + 39), 0x450u, v13, *((LPARAM *)&v13 + 1));
      }
    }
  }
  return 0;
}
