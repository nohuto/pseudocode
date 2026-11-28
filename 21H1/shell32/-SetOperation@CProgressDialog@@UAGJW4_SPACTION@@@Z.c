/*
 * XREFs of ?SetOperation@CProgressDialog@@UAGJW4_SPACTION@@@Z @ 0x69BC0450
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __userpurge CProgressDialog::SetOperation@<eax>(int a1@<esi>, CProgressDialog *this, enum _SPACTION a3)
{
  int v3; // ebx
  HWND v5; // [esp-14h] [ebp-1Ch]
  LPARAM v6; // [esp-4h] [ebp-Ch]
  LPARAM v7; // [esp-4h] [ebp-Ch]

  v3 = -2147418113;
  if ( *((_DWORD *)this + 31) )
  {
    v3 = 0;
    if ( a3 != *((_DWORD *)this + 30) )
    {
      if ( a3 )
      {
        LODWORD(v6) = a1;
        v5 = (HWND)*((_DWORD *)this + 14);
        *((_DWORD *)this + 30) = a3;
        PostMessageW(v5, 0x8003u, 1uLL, v6);
        (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 40))(
          *(_DWORD *)(**((_DWORD **)this + 10) + 40),
          *((_DWORD *)this + 10));
        SendMessageW(*((HWND *)this + 14), 0x800Bu, 0LL, v7);
      }
    }
  }
  return v3;
}
