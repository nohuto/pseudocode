/*
 * XREFs of ?Initialize@CDrawProgressBase@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x69B0D620
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDrawProgressBase::Initialize(int a1, _DWORD **a2, int a3)
{
  int v3; // edi
  void *v5; // [esp+8h] [ebp-8h] BYREF

  if ( *(_DWORD *)(a1 + 40) )
    CloseThemeData(*(HTHEME *)(a1 + 40));
  *(_DWORD *)(a1 + 40) = OpenThemeData(0, L"PROGRESS");
  if ( a3 )
    return -2147467263;
  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), v5, a1 + 8);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
