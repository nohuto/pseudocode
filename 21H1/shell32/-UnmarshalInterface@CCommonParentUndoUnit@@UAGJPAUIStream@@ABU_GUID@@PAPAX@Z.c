/*
 * XREFs of ?UnmarshalInterface@CCommonParentUndoUnit@@UAGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69AD2710
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AAEJPAUIOleUndoUnit@@@Z @ 0x69AD2964 (-_PushStack@CCommonParentUndoUnit@@AAEJPAUIOleUndoUnit@@@Z.c)
 */

HRESULT __stdcall CCommonParentUndoUnit::UnmarshalInterface(
        CCommonParentUndoUnit *this,
        struct IStream *pstm,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v4; // edi
  int v5; // esi
  LPVOID ppv; // [esp+14h] [ebp-Ch] BYREF
  unsigned int pv; // [esp+18h] [ebp-8h] BYREF

  pv = 0;
  *a4 = 0;
  v4 = IStream_Read(pstm, &pv, 4u);
  if ( v4 >= 0 )
  {
    v5 = 0;
    if ( pv )
    {
      while ( 1 )
      {
        ppv = 0;
        v4 = CoUnmarshalInterface(pstm, &_GUID_894ad3b0_ef97_11ce_9bc9_00aa00608e01, &ppv);
        if ( v4 < 0 )
          break;
        v4 = CCommonParentUndoUnit::_PushStack((CCommonParentUndoUnit *)((char *)this - 4), (struct IOleUndoUnit *)ppv);
        if ( v4 < 0 )
        {
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          goto LABEL_8;
        }
        if ( ++v5 >= pv )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      if ( v4 >= 0 )
        return QISearch((char *)this - 4, &`CCommonParentUndoUnit::QueryInterface'::`2'::qit, a3, a4);
    }
  }
  return v4;
}
