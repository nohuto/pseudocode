/*
 * XREFs of ?SetMode@CProgressDialog@@UAGJK@Z @ 0x69BC02F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CProgressDialog::SetMode@<eax>(int a1@<ebx>, CProgressDialog *this, unsigned int wParam)
{
  int v3; // esi
  int v4; // ecx
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // eax
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned int *, _BYTE *); // ecx
  HWND v10; // [esp-14h] [ebp-38h]
  WPARAM v11; // [esp-Ch] [ebp-30h]
  WPARAM v12; // [esp-Ch] [ebp-30h]
  int *v13; // [esp-8h] [ebp-2Ch]
  LPARAM v14; // [esp-4h] [ebp-28h]
  LPARAM v15; // [esp-4h] [ebp-28h]
  LPARAM v16; // [esp-4h] [ebp-28h]
  int v17; // [esp+8h] [ebp-1Ch]
  int v18; // [esp+Ch] [ebp-18h]
  _BYTE v19[4]; // [esp+10h] [ebp-14h] BYREF
  int v20; // [esp+14h] [ebp-10h]
  unsigned int v21; // [esp+18h] [ebp-Ch] BYREF
  int v22; // [esp+1Ch] [ebp-8h]

  v3 = -2147418113;
  if ( *((_DWORD *)this + 31) )
  {
    v22 = 0;
    v4 = 0;
    v5 = *((_DWORD *)this + 29);
    v3 = 0;
    LODWORD(v14) = a1;
    v18 = 0;
    v17 = 0;
    if ( wParam == v5 )
      goto LABEL_17;
    if ( (((unsigned __int8)wParam ^ (unsigned __int8)v5) & 8) != 0 )
    {
      PostMessageW(*((HWND *)this + 14), 0x8006u, wParam, v14);
      v13 = (int *)*((_DWORD *)this + 10);
      v6 = *v13;
      v20 = *v13;
      if ( (wParam & 8) != 0 )
        (*(void (__thiscall **)(_DWORD, int *))(v20 + 44))(*(_DWORD *)(v6 + 44), v13);
      else
        (*(void (__thiscall **)(_DWORD, int *))(v20 + 48))(*(_DWORD *)(v6 + 48), v13);
      v4 = 0;
    }
    v7 = wParam ^ *((_DWORD *)this + 29);
    if ( (v7 & 2) != 0 )
    {
      v22 = 1;
      if ( (wParam & 2) == 0 )
      {
        v4 = 1;
        v18 = 1;
      }
    }
    if ( (v7 & 4) != 0 )
    {
      if ( (wParam & 4) != 0 )
      {
        v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _BYTE *))(**((_DWORD **)this + 10) + 16);
        v3 = v8(v8, *((_DWORD *)this + 10), &v21, v19);
        v17 = v3;
        HIDWORD(v11) = v19;
      }
      else
      {
        HIDWORD(v11) = 0;
      }
      LODWORD(v11) = 0;
      SendMessageW(*((HWND *)this + 14), 0x800Cu, v11, v14);
      v10 = (HWND)*((_DWORD *)this + 14);
      v22 = 1;
      SendMessageW(v10, 0x800Du, 0LL, v15);
      v4 = v18;
    }
    *((_DWORD *)this + 29) = wParam;
    if ( v3 >= 0 )
    {
LABEL_17:
      HIDWORD(v12) = v4;
      LODWORD(v12) = 0;
      PostMessageW(*((HWND *)this + 14), 0x8003u, v12, v14);
      if ( v22 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 40))(
          *(_DWORD *)(**((_DWORD **)this + 10) + 40),
          *((_DWORD *)this + 10));
        SendMessageW(*((HWND *)this + 14), 0x800Bu, 0LL, v16);
        return v17;
      }
    }
  }
  return v3;
}
