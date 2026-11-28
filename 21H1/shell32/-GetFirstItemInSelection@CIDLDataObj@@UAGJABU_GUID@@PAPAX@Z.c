/*
 * XREFs of ?GetFirstItemInSelection@CIDLDataObj@@UAGJABU_GUID@@PAPAX@Z @ 0x69A78B90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CIDLDataObj::GetFirstItemInSelection(CIDLDataObj *this, const struct _GUID *a2, void **a3)
{
  int v3; // ecx
  int v4; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, void **); // ecx
  unsigned int v7; // [esp+14h] [ebp-18h] BYREF
  void *v8[5]; // [esp+18h] [ebp-14h] BYREF

  *a3 = 0;
  v3 = *((_DWORD *)this + 5);
  if ( !v3 )
    return -2147467259;
  v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 28))(
         *(_DWORD *)(*(_DWORD *)v3 + 28),
         v3,
         &v7);
  if ( v4 < 0 )
    return v4;
  if ( !v7 )
    return -2147467259;
  v8[0] = 0;
  v8[4] = 0;
  v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, void **))(**((_DWORD **)this + 5) + 32);
  v4 = v5(v5, *((_DWORD *)this + 5), 0, v8);
  if ( v4 >= 0 )
    v4 = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v8[0])(
           **(_DWORD **)v8[0],
           v8[0],
           a2,
           a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return v4;
}
