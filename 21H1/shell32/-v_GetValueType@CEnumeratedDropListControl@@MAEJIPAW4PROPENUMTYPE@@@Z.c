/*
 * XREFs of ?v_GetValueType@CEnumeratedDropListControl@@MAEJIPAW4PROPENUMTYPE@@@Z @ 0x69B10110
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CEnumeratedDropListControl::v_GetValueType(
        CEnumeratedDropListControl *this,
        unsigned int a2,
        enum PROPENUMTYPE *a3)
{
  int v3; // esi
  void *v5[5]; // [esp+10h] [ebp-14h] BYREF

  v5[0] = 0;
  v5[4] = 0;
  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, void **))(**((_DWORD **)this + 57) + 16))(
         *(_DWORD *)(**((_DWORD **)this + 57) + 16),
         *((_DWORD *)this + 57),
         a2,
         &_GUID_11e1fbf9_2d56_4a6b_8db3_7cd193a471f2,
         v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, void *, enum PROPENUMTYPE *))(*(_DWORD *)v5[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v5[0] + 12),
           v5[0],
           a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  return v3;
}
