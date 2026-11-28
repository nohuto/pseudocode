/*
 * XREFs of ?Release@?$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UAGKXZ @ 0x698C7140
 * Callers:
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SGJPAUIEnumUICommand@@PAPAUIEnumExplorerCommand@@@Z @ 0x698C709B (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SGJPAUIEnumUICommand@@PAPAUIEnumExplorerCom.c)
 *     ??1?$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QAE@XZ @ 0x69972A32 (--1-$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QAE@XZ.c)
 *     ?CMVQueryEnumString_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69B38F98 (-CMVQueryEnumString_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CEnumAny<IEnumMCString,tagMCSTRING>::Release(_DWORD *a1)
{
  int result; // eax

  result = a1[1] - 1;
  a1[1] = result;
  if ( result <= 0 )
  {
    (*(void (__thiscall **)(_DWORD *, int))(*a1 + 28))(a1, 1);
    return 0;
  }
  return result;
}
