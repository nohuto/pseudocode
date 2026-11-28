/*
 * XREFs of ?TranslateAcceleratorIO@CXElementModuleInner@@UAGJPAUtagMSG@@@Z @ 0x69BF24D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CXElementModuleInner::TranslateAcceleratorIO(CXElementModuleInner *this, struct tagMSG *a2)
{
  _DWORD **v2; // ecx
  int v3; // edi
  void *v5; // [esp+8h] [ebp-8h] BYREF

  v2 = (_DWORD **)*((_DWORD *)this + 2);
  v3 = 1;
  if ( v2
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v2)(
         **v2,
         v2,
         &_GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
         &v5) >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, struct tagMSG *))(*(_DWORD *)v5 + 20))(
           *(_DWORD *)(*(_DWORD *)v5 + 20),
           v5,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
