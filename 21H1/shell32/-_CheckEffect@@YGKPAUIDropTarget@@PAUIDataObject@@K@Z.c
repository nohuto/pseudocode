/*
 * XREFs of ?_CheckEffect@@YGKPAUIDropTarget@@PAUIDataObject@@K@Z @ 0x69A7746D
 * Callers:
 *     _Def_ArePasteEffectsAvailable@16 @ 0x698B246E (_Def_ArePasteEffectsAvailable@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct IDropTarget *__userpurge _CheckEffect@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IDropTarget *a3,
        struct IDataObject *a4,
        unsigned int a5)
{
  struct IDropTarget *v5; // edi
  struct IDropTarget *v8; // [esp+8h] [ebp-8h] BYREF

  v5 = a3;
  v8 = a3;
  if ( a3 )
  {
    v5 = 0;
    if ( (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD, _DWORD, struct IDropTarget **))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           a1,
           2,
           0,
           0,
           &v8) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 20))(*(_DWORD *)(*(_DWORD *)a2 + 20), a2);
      return v8;
    }
  }
  return v5;
}
