/*
 * XREFs of ?GetInterfaceSafetyOptions@?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@UAGJABU_GUID@@PAK1@Z @ 0x69C7FB90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::GetInterfaceSafetyOptions(
        int a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  int (__thiscall *v4)(_DWORD, int, unsigned int, void **); // ecx
  int v5; // eax
  int v7; // [esp+8h] [ebp-10h]
  void *v8; // [esp+10h] [ebp-8h] BYREF

  if ( !a3 || !a4 )
    return -2147467261;
  v4 = (int (__thiscall *)(_DWORD, int, unsigned int, void **))**(a1 != 0 ? (_DWORD **)(a1 - 8) : 0);
  v7 = v4(v4, a1 != 0 ? a1 - 8 : 0, a2, &v8);
  if ( v7 < 0 )
  {
    v5 = 0;
    *a3 = 0;
  }
  else
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    *a3 = 1;
    v5 = *(_DWORD *)(a1 + 4);
  }
  *a4 = v5;
  return v7;
}
