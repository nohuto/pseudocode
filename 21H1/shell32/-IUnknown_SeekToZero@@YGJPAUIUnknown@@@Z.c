/*
 * XREFs of ?IUnknown_SeekToZero@@YGJPAUIUnknown@@@Z @ 0x69CDBBE3
 * Callers:
 *     ?_GetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z @ 0x69CDBCC0 (-_GetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z.c)
 *     ?_SetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z @ 0x69CDBE5E (-_SetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IUnknown_SeekToZero(_DWORD **this)
{
  int v1; // edi
  void *v3; // [esp+4h] [ebp-8h] BYREF

  v1 = -2147467259;
  if ( this
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
         **this,
         this,
         &_GUID_0000000c_0000_0000_c000_000000000046,
         &v3) >= 0 )
  {
    v1 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v3 + 20))(
           *(_DWORD *)(*(_DWORD *)v3 + 20),
           v3,
           0,
           0,
           0,
           0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v1;
}
