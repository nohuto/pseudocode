/*
 * XREFs of ?Release@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ @ 0x180103A00
 * Callers:
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x180103948 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 *     ?CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18034F3FC (-CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QEAA@XZ @ 0x1803F0B1C (--1-$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Release(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[2] - 1);
  a1[2] = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
