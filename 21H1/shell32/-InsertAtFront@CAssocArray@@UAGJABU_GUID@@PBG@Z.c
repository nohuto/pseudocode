/*
 * XREFs of ?InsertAtFront@CAssocArray@@UAGJABU_GUID@@PBG@Z @ 0x69C1BB20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _CreateAssocList@4 @ 0x69A71799 (_CreateAssocList@4.c)
 */

int __stdcall CAssocArray::InsertAtFront(CAssocArray *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  int (__thiscall *v4)(_DWORD, _DWORD, const struct _GUID *, const unsigned __int16 *); // ecx

  if ( !*((_DWORD *)this + 4) && CreateAssocList((_DWORD *)this + 4) < 0 )
    return -2147024882;
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _GUID *, const unsigned __int16 *))(**((_DWORD **)this + 4)
                                                                                            + 16);
  return v4(v4, *((_DWORD *)this + 4), a2, a3);
}
