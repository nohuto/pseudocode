/*
 * XREFs of ?GetToolTip@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C736C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItem2_GetInfoTip@@YGJPAUIShellItem2@@PAGK@Z @ 0x69C737AF (-IShellItem2_GetInfoTip@@YGJPAUIShellItem2@@PAGK@Z.c)
 */

int __stdcall CCopyMoveToItem::GetToolTip(CCopyMoveToItem *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  struct IShellItem2 *v3; // ecx
  unsigned int v4; // kr00_4
  int v5; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, unsigned __int16 **); // ecx
  unsigned __int16 *v8; // [esp+0h] [ebp-22Ch]
  unsigned int v9; // [esp+4h] [ebp-228h]
  int v10; // [esp+10h] [ebp-21Ch] BYREF
  WCHAR v11[266]; // [esp+14h] [ebp-218h] BYREF
  int v12; // [esp+228h] [ebp-4h]

  v10 = 0;
  v12 = 0;
  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))this + 2))(
         ***((_DWORD ***)this + 2),
         *((_DWORD *)this + 2),
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v10) < 0
    || IShellItem2_GetInfoTip(v3, v8, v9) < 0
    || (v4 = wcslen(v11), v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v4, v4, (char **)a3), v5 < 0) )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned __int16 **))(**((_DWORD **)this + 2) + 20);
    v5 = v6(v6, *((_DWORD *)this + 2), 0, a3);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v10);
  return v5;
}
