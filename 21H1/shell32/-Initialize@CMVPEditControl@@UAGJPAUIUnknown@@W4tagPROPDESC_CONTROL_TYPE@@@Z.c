/*
 * XREFs of ?Initialize@CMVPEditControl@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x698BFBF0
 * Callers:
 *     ?Initialize@CMVPEditControl@@W3AGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x699AD9D0 (-Initialize@CMVPEditControl@@W3AGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Initialize@CPropertyControlBase@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x698BD150 (-Initialize@CPropertyControlBase@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CMVPEditControl::Initialize(int a1, _DWORD **a2, int a3)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v5);
  if ( v3 >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 392));
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v5 + 28))(*(_DWORD *)(*(_DWORD *)v5 + 28), v5, a1 + 392);
    v3 = CPropertyControlBase::Initialize(a1, (_DWORD **)v5, a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
