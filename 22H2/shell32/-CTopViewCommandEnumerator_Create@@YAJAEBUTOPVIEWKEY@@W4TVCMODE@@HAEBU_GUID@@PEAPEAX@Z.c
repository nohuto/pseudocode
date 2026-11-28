/*
 * XREFs of ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802DC090
 * Callers:
 *     ?EnumSubCommands@CTopViewCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802DC3B0 (-EnumSubCommands@CTopViewCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18004B800 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Release@CTopViewCommandEnumerator@@UEAAKXZ @ 0x1802DCF00 (-Release@CTopViewCommandEnumerator@@UEAAKXZ.c)
 */

__int64 __fastcall CTopViewCommandEnumerator_Create(
        struct _GUID *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        void **ppv)
{
  struct _GUID *v8; // rax
  struct _GUID *v9; // rbx
  struct _GUID v10; // xmm1
  HRESULT v11; // edi
  struct _GUID v13; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v8 = (struct _GUID *)operator new(0x50uLL);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)v8->Data4 = 1;
    *(_QWORD *)&v8->Data1 = &CTopViewCommandEnumerator::`vftable';
    v8[1] = *a1;
    v10 = a1[1];
    v8[3].Data1 = a3;
    v8[4].Data1 = a2;
    v8[2] = v10;
    *(_QWORD *)v8[4].Data4 = 0LL;
    *(_QWORD *)v8[3].Data4 = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v13 = v9[1];
    v11 = _GetOrCreateFolderTypeDescription(&v13, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)v9[3].Data4);
    if ( v11 >= 0 )
      v11 = QISearch(
              v9,
              &`CCopyMoveToEnumeration::QueryInterface'::`2'::qit,
              &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
              ppv);
    CTopViewCommandEnumerator::Release((CTopViewCommandEnumerator *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
