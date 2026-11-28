/*
 * XREFs of ?Write@CTravelEntry@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69B86790
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __stdcall CTravelEntry::Write(CTravelEntry *this, const unsigned __int16 *a2, struct tagVARIANT *a3)
{
  HRESULT result; // eax

  if ( *((_DWORD *)this + 13) )
    return (*(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, struct tagVARIANT *))(**((_DWORD **)this + 13)
                                                                                                + 16))(
             *(_DWORD *)(**((_DWORD **)this + 13) + 16),
             *((_DWORD *)this + 13),
             a2,
             a3);
  result = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 13);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, struct tagVARIANT *))(**((_DWORD **)this + 13)
                                                                                                + 16))(
             *(_DWORD *)(**((_DWORD **)this + 13) + 16),
             *((_DWORD *)this + 13),
             a2,
             a3);
  return result;
}
