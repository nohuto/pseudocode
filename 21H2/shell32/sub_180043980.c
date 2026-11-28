/*
 * XREFs of sub_180043980 @ 0x180043980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18007B990 @ 0x18007B990 (sub_18007B990.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A1234 @ 0x1802A1234 (sub_1802A1234.c)
 */

__int64 __fastcall sub_180043980(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  char *WindowLongPtrW; // rax
  char *v9; // r14
  __int64 result; // rax
  _DWORD *v11; // rax
  _DWORD *v12; // rbx
  int v13; // eax
  unsigned int v14; // r11d
  int v15; // eax
  int v16; // r15d
  int v17; // r9d
  unsigned __int16 *v18; // rsi
  unsigned int v19; // edi
  unsigned int v20; // r10d
  unsigned int v21; // edx
  unsigned __int16 *v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  _QWORD *v26; // rdi
  _DWORD *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  int *v30; // rax
  int v31; // ebp
  int v32; // esi
  int v33; // ebx
  __int64 v34; // rax
  UINT v35; // edx
  LPARAM v36; // r9
  HWND v37; // rcx
  WPARAM v38; // r8
  int v39; // ecx
  __int64 v40; // r8
  unsigned int v41; // r11d
  unsigned __int16 *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r15
  __int64 v45; // rax
  _OWORD *v46; // rbx
  _OWORD *v47; // rax
  _OWORD *v48; // [rsp+20h] [rbp-58h] BYREF
  DWORD dwProcessId; // [rsp+28h] [rbp-50h] BYREF

  WindowLongPtrW = (char *)GetWindowLongPtrW(hWnd, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return 0LL;
  if ( Msg < 0x82 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      result = 0LL;
      *((_QWORD *)v9 + 4) = 0LL;
      break;
    case 0x40Bu:
      sub_18007B990(WindowLongPtrW);
      return 0LL;
    case 0x410u:
      v11 = (_DWORD *)SHCORE_183(wParam, (unsigned int)lParam, 0LL);
      v12 = v11;
      if ( !v11 )
        return 0LL;
      if ( *v11 == -86050082 )
      {
        v13 = v11[3];
        if ( (!v13 || ((v13 - 1) & v13) == 0) && v12[2] == 48 )
        {
          v14 = v12[1];
          if ( v14 >= 0x30 )
          {
            v15 = v12[6];
            v16 = 1;
            v17 = 1;
            v18 = 0LL;
            v19 = 2;
            if ( v15 )
            {
              if ( v15 != 48 )
                goto LABEL_68;
              if ( v14 <= 0x30 )
                goto LABEL_68;
              v20 = v14 - 48;
              v21 = 2;
              v18 = (unsigned __int16 *)(v12 + 12);
              v22 = (unsigned __int16 *)(v12 + 12);
              if ( v14 - 48 < 2 )
                goto LABEL_68;
              while ( 1 )
              {
                v23 = *v22;
                if ( (unsigned int)v23 < 2 || (unsigned int)v23 > v20 - v21 )
                  break;
                v21 += v23;
                v22 = (unsigned __int16 *)((char *)v22 + v23);
                if ( v21 > v20 )
                  goto LABEL_68;
              }
              if ( v21 > v20 || (_WORD)v23 )
LABEL_68:
                v17 = 0;
            }
            v24 = (unsigned int)v12[7];
            if ( !(_DWORD)v24 )
            {
LABEL_24:
              if ( v17 )
              {
                if ( v16 )
                {
                  v25 = LocalAlloc(0x40u, 0x20uLL);
                  v26 = v25;
                  if ( v25 )
                  {
                    *(_DWORD *)v25 = -1161905474;
                    v27 = v12;
                    v25[3] = v12;
                    v28 = (unsigned int)v12[6];
                    if ( (_DWORD)v28 )
                    {
                      v26[1] = (char *)v12 + v28;
                      v27 = v12;
                    }
                    v29 = (unsigned int)v12[7];
                    if ( (_DWORD)v29 )
                      v26[2] = (char *)v12 + v29;
                    v30 = (int *)*((_QWORD *)v9 + 1);
                    v31 = v27[8];
                    if ( v30 )
                      v32 = *v30;
                    else
                      v32 = 0;
                    v33 = 0;
                    if ( v32 > 0 )
                    {
                      while ( 1 )
                      {
                        v34 = sub_180040E20(*((_QWORD *)v9 + 1), v33);
                        if ( *(_DWORD *)(v34 + 20) == v31 )
                          break;
                        if ( ++v33 >= v32 )
                          goto LABEL_42;
                      }
                      if ( v33 != -1 && *(_DWORD *)v34 == 2 )
                      {
                        if ( *(_DWORD *)(v34 + 24) )
                        {
                          v38 = (WPARAM)(v26 + 1);
                          v35 = *(_DWORD *)(v34 + 16);
                          v37 = *(HWND *)(v34 + 8);
                          v36 = *(int *)(v26[3] + 12LL);
                        }
                        else
                        {
                          v35 = *(_DWORD *)(v34 + 16);
                          v36 = 3LL;
                          v37 = *(HWND *)(v34 + 8);
                          v38 = (WPARAM)v26;
                        }
                        SendMessageW(v37, v35, v38, v36);
                      }
                    }
LABEL_42:
                    SHCORE_186(v26[3]);
                    LocalFree(v26);
                    return 0LL;
                  }
                }
              }
              goto LABEL_71;
            }
            if ( v17 )
            {
              v39 = 0;
              if ( v18 )
              {
                v39 = 2;
                do
                {
                  v40 = *v18;
                  if ( !(_WORD)v40 )
                    break;
                  v39 += v40;
                  v18 = (unsigned __int16 *)((char *)v18 + v40);
                }
                while ( v18 );
              }
              if ( v24 != ((v39 + 7) & 0xFFFFFFF8) + 48LL )
                goto LABEL_54;
              if ( (unsigned int)v24 >= v14 )
                goto LABEL_54;
              v41 = v14 - v24;
              v42 = (unsigned __int16 *)((char *)v12 + v24);
              if ( v41 < 2 )
                goto LABEL_54;
              while ( 1 )
              {
                v43 = *v42;
                if ( (unsigned int)v43 < 2 || (unsigned int)v43 > v41 - v19 )
                  break;
                v19 += v43;
                v42 = (unsigned __int16 *)((char *)v42 + v43);
                if ( v19 > v41 )
                  goto LABEL_54;
              }
              if ( v19 > v41 || (_WORD)v43 )
LABEL_54:
                v16 = 0;
              goto LABEL_24;
            }
          }
        }
      }
LABEL_71:
      SHCORE_186(v12);
      return 0LL;
    case 0x411u:
      GetWindowThreadProcessId(hWnd, &dwProcessId);
      v44 = 1LL;
      v45 = SHCORE_183(lParam, dwProcessId, 1LL);
      v46 = (_OWORD *)v45;
      if ( !v45 )
        return 0LL;
      if ( (unsigned int)sub_1802A1234(v9 + 8, (unsigned int)wParam, &v48) == -1 )
      {
        v44 = 0LL;
      }
      else
      {
        v47 = v48;
        *v46 = *v48;
        v46[1] = v47[1];
      }
      SHCORE_186(v46);
      return v44;
    default:
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  return result;
}
