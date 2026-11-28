/*
 * XREFs of ?GetObjectDDT@CSFToolbar@@UAEJKABU_GUID@@PAPAX@Z @ 0x69CD7440
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 */

int __thiscall CSFToolbar::GetObjectDDT(CSFToolbar *this, WPARAM wParam, void **a3)
{
  int v4; // esi
  int v5; // ecx
  int v6; // edi
  int (__thiscall *v7)(_DWORD, int, int, int, LPVOID *, _DWORD, _DWORD, void **); // ebx
  int v8; // eax
  HWND v10; // [esp-10h] [ebp-50h]
  LPARAM v11; // [esp+0h] [ebp-40h]
  char *v12; // [esp+14h] [ebp-2Ch]
  _DWORD v13[2]; // [esp+18h] [ebp-28h] BYREF
  unsigned int v14; // [esp+20h] [ebp-20h]
  int v15; // [esp+24h] [ebp-1Ch]
  int v16; // [esp+28h] [ebp-18h]
  int v17; // [esp+2Ch] [ebp-14h]
  int v18; // [esp+30h] [ebp-10h]
  int v19; // [esp+34h] [ebp-Ch]
  LPVOID pv; // [esp+38h] [ebp-8h] BYREF

  *a3 = 0;
  v4 = -2147467262;
  if ( (_DWORD)wParam != -32768 && (_DWORD)wParam != -32765 )
  {
    if ( (_DWORD)wParam == -32767 )
    {
      v5 = *((_DWORD *)this + 36);
      if ( v5 )
        return (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, void **))(*(_DWORD *)v5 + 32))(
                 *(_DWORD *)(*(_DWORD *)v5 + 32),
                 v5,
                 *((_DWORD *)this + 39),
                 HIDWORD(wParam),
                 a3);
    }
    else
    {
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      v10 = (HWND)*((_DWORD *)this + 39);
      v13[0] = 32;
      v13[1] = -2147483616;
      if ( (int)SendMessageW(v10, 0x43Fu, __PAIR64__(v13, wParam), v11) >= 0 )
      {
        v12 = (char *)this - 8;
        pv = CSFToolbar::_IDToPidl((CSFToolbar *)((char *)this - 8), v14, 0);
        if ( pv )
        {
          v6 = *((_DWORD *)this + 36);
          v7 = *(int (__thiscall **)(_DWORD, int, int, int, LPVOID *, _DWORD, _DWORD, void **))(*(_DWORD *)v6 + 40);
          v8 = (*(int (__thiscall **)(char *))(*(_DWORD *)v12 + 60))(v12);
          v4 = v7(v7, v6, v8, 1, &pv, HIDWORD(wParam), 0, a3);
          CoTaskMemFree(pv);
        }
      }
    }
  }
  return v4;
}
