/*
 * XREFs of ?_RequestConflictData@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C35D64
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C3633C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_RequestConflictData(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  void *v5; // esi
  int v6; // eax
  void *v8[4]; // [esp+14h] [ebp-10h] BYREF

  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)v8, (int *)this + 3 * *((_DWORD *)this + 78) + 82);
  v3 = a2;
  v4 = 0;
  v8[3] = 0;
  if ( a2 < a2 + a3 )
  {
    v5 = v8[0];
    do
    {
      if ( v4 < 0 )
        break;
      v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v5 + 20))(
             *(_DWORD *)(*(_DWORD *)v5 + 20),
             v5,
             v3++);
      v4 = v6;
    }
    while ( v3 < a2 + a3 );
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return v4;
}
