/*
 * XREFs of ?_GetPersistedSizeMax@CPropertyStoreUndoUnit@@EAEJPAK@Z @ 0x69AB6A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CPropertyStoreUndoUnit::_GetPersistedSizeMax(CPropertyStoreUndoUnit *this, unsigned int *a2)
{
  int v2; // esi
  void *v3; // eax
  _DWORD **v4; // ecx
  void *v6; // [esp-4h] [ebp-30h]
  int v7; // [esp+10h] [ebp-1Ch] BYREF
  void *v8; // [esp+14h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  if ( !a2 )
    return -2147467261;
  v3 = 0;
  *a2 = 0;
  v8 = 0;
  v10 = 0;
  v4 = (_DWORD **)*((_DWORD *)this + 10);
  if ( v4 )
  {
    v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
           **v4,
           v4,
           &_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917,
           &v8);
    v3 = v8;
  }
  else
  {
    v2 = -2147467259;
  }
  if ( v2 >= 0 )
  {
    pv[0] = 0;
    LOBYTE(v10) = 1;
    v2 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, int *))(*(_DWORD *)v3 + 20))(
           *(_DWORD *)(*(_DWORD *)v3 + 20),
           v3,
           pv,
           &v7);
    if ( v2 >= 0 )
      *a2 = v7 + 8;
    LOBYTE(v10) = 2;
    v6 = pv[0];
    pv[0] = 0;
    CoTaskMemFree(v6);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
  return v2;
}
