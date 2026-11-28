/*
 * XREFs of ?_MoveItem@CColumnDlg@@AAEXH@Z @ 0x69C0D068
 * Callers:
 *     ?DlgProc@CColumnDlg@@AAEHIIJ@Z @ 0x69C0C89E (-DlgProc@CColumnDlg@@AAEHIIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

// local variable allocation has failed, the output may be wrong!
void __thiscall CColumnDlg::_MoveItem(CColumnDlg *this, int a2)
{
  int v3; // eax
  signed int v4; // ebx
  signed int v5; // edi
  int v6; // eax
  size_t v7; // [esp-10h] [ebp-214h]
  HWND v8; // [esp-10h] [ebp-214h]
  WPARAM v9; // [esp-8h] [ebp-20Ch]
  WPARAM v10; // [esp-8h] [ebp-20Ch]
  WPARAM v11; // [esp-8h] [ebp-20Ch]
  WPARAM v12; // [esp-8h] [ebp-20Ch]
  WPARAM v13; // [esp-8h] [ebp-20Ch]
  size_t v14; // [esp-4h] [ebp-208h]
  LPARAM v15; // [esp+0h] [ebp-204h]
  LPARAM v16; // [esp+0h] [ebp-204h]
  LPARAM v17; // [esp+0h] [ebp-204h]
  LPARAM v18; // [esp+0h] [ebp-204h]
  LPARAM v19; // [esp+0h] [ebp-204h]
  LPARAM v20; // [esp+0h] [ebp-204h]
  LPARAM v21; // [esp+0h] [ebp-204h]
  LPARAM v22; // [esp+0h] [ebp-204h]
  LPARAM v23; // [esp+0h] [ebp-204h]
  int v24; // [esp+4h] [ebp-200h] OVERLAPPED
  int v25; // [esp+Ch] [ebp-1F8h] BYREF
  signed int v26; // [esp+10h] [ebp-1F4h]
  int v27; // [esp+1Ch] [ebp-1E8h]
  char *v28; // [esp+20h] [ebp-1E4h]
  int v29; // [esp+24h] [ebp-1E0h]
  int v30; // [esp+48h] [ebp-1BCh] BYREF
  signed int v31; // [esp+4Ch] [ebp-1B8h]
  int v32; // [esp+58h] [ebp-1ACh]
  char *v33; // [esp+5Ch] [ebp-1A8h]
  int v34; // [esp+60h] [ebp-1A4h]
  _BYTE v35[12]; // [esp+84h] [ebp-180h] BYREF
  int v36; // [esp+90h] [ebp-174h]
  int v37; // [esp+94h] [ebp-170h]
  char v38; // [esp+C0h] [ebp-144h] BYREF
  char v39; // [esp+160h] [ebp-A4h] BYREF

  v3 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x1042u, 0LL, v15);
  v4 = v3;
  if ( v3 == -1
    || (v5 = v3 + a2, v3 + a2 < 0)
    || v5 > (int)(SendMessageW((HWND)*((_DWORD *)this + 2), 0x1004u, 0LL, v16) - 1) )
  {
    MessageBeep(0x30u);
  }
  else
  {
    LODWORD(v14) = 60;
    memset(&v30, 0, v14);
    LODWORD(v7) = 60;
    memset(&v25, 0, v7);
    v31 = v4;
    v26 = v5;
    *((_DWORD *)this + 5) = 1;
    *((_DWORD *)this + 7) = 1;
    v33 = &v39;
    v28 = &v38;
    HIDWORD(v9) = &v30;
    v34 = 80;
    v29 = 80;
    LODWORD(v9) = 0;
    v8 = (HWND)*((_DWORD *)this + 2);
    v32 = 61440;
    v30 = 13;
    v27 = 61440;
    v25 = 13;
    SendMessageW(v8, 0x104Bu, v9, *(LPARAM *)(&v24 - 1));
    HIDWORD(v10) = &v25;
    LODWORD(v10) = 0;
    SendMessageW(*((HWND *)this + 2), 0x104Bu, v10, v17);
    v6 = v31 ^ v26;
    v26 = v31;
    v31 ^= v6;
    HIDWORD(v11) = &v30;
    LODWORD(v11) = 0;
    SendMessageW(*((HWND *)this + 2), 0x104Cu, v11, v18);
    HIDWORD(v12) = &v25;
    LODWORD(v12) = 0;
    SendMessageW(*((HWND *)this + 2), 0x104Cu, v12, v19);
    *((_DWORD *)this + 7) = 0;
    HIDWORD(v13) = v5;
    LODWORD(v13) = 0;
    SendMessageW(*((HWND *)this + 2), 0x1043u, v13, v20);
    v37 = 3;
    v36 = 3;
    SendMessageW(*((HWND *)this + 2), 0x102Bu, __PAIR64__(v35, v5), v21);
    v37 = 3;
    v36 = 3;
    SendMessageW(*((HWND *)this + 2), 0x102Bu, __PAIR64__(v35, v5), v22);
    SendMessageW(*((HWND *)this + 2), 0x1013u, (unsigned int)v5, v23);
  }
}
