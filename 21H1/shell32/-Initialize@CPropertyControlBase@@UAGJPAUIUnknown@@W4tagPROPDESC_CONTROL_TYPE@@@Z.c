/*
 * XREFs of ?Initialize@CPropertyControlBase@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x698BD150
 * Callers:
 *     ?Initialize@CMVPEditControl@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x698BFBF0 (-Initialize@CMVPEditControl@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     ?Initialize@CPropertyControlBase@@W3AGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x699A8660 (-Initialize@CPropertyControlBase@@W3AGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     ?Initialize@CStaticPropertyControl@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x69B2D860 (-Initialize@CStaticPropertyControl@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CPropertyControlBase::Initialize(int a1, _DWORD **a2, int a3)
{
  int v3; // edi
  IUnknown *v5; // [esp-4h] [ebp-18h]
  IUnknown *punk; // [esp+Ch] [ebp-8h] BYREF

  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IUnknown **))**a2)(
         **a2,
         a2,
         &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &punk);
  if ( v3 >= 0 )
  {
    v5 = punk;
    *(_DWORD *)(a1 + 40) = a3;
    IUnknown_Set((IUnknown **)(a1 + 12), v5);
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 12) + 12))(
           *(_DWORD *)(**(_DWORD **)(a1 + 12) + 12),
           *(_DWORD *)(a1 + 12),
           a1 + 120);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return v3;
}
