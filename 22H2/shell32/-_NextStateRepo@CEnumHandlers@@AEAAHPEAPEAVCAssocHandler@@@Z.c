/*
 * XREFs of ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180012EF4
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x180012790 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180013868 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800C8264 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CEnumHandlers::_NextStateRepo(
        CEnumHandlers *this,
        struct CAssocHandler **a2,
        struct CProgidArray *a3)
{
  unsigned int v3; // edi
  StateRepoHelpers *v6; // rcx
  unsigned int v7; // eax
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 206) )
  {
    v6 = (StateRepoHelpers *)*((_QWORD *)this + 2);
    if ( v6 )
    {
      if ( !*((_DWORD *)this + 207) )
      {
        v7 = StateRepoHelpers::EnumerateProgIdsForFileAssociations(v6, (const unsigned __int16 *)this + 420, a3);
        if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147023741 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x949,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            (const char *)v7,
            v11);
        *((_DWORD *)this + 207) = 1;
      }
      v8 = *((unsigned int *)this + 208);
      if ( v8 >= *((_QWORD *)this + 106) )
      {
        *((_DWORD *)this + 206) = 1;
      }
      else
      {
        v9 = *((_QWORD *)this + 2);
        *((_DWORD *)this + 208) = v8 + 1;
        LOBYTE(v3) = (int)_CreateAssocHandler(64LL, v9, *(_QWORD *)(*((_QWORD *)this + 105) + 8 * v8), a2) >= 0;
      }
    }
  }
  return v3;
}
