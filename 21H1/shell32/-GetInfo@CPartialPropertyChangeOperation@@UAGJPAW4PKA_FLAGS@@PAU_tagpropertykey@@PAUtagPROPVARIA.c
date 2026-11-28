/*
 * XREFs of ?GetInfo@CPartialPropertyChangeOperation@@UAGJPAW4PKA_FLAGS@@PAU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B39780
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CPartialPropertyChangeOperation::GetInfo(
        CPartialPropertyChangeOperation *this,
        enum PKA_FLAGS *a2,
        struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  *a2 = PKA_SET;
  qmemcpy(a3, (char *)this + 12, sizeof(struct _tagpropertykey));
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct tagPROPVARIANT *))(**((_DWORD **)this + 2) + 20))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 20),
           *((_DWORD *)this + 2),
           a4);
}
