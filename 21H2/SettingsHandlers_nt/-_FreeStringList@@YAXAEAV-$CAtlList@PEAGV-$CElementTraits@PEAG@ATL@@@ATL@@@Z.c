/*
 * XREFs of ?_FreeStringList@@YAXAEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800A2A44
 * Callers:
 *     ?FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z @ 0x1800A2AC8 (-FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?RemoveAll@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAXXZ @ 0x18009CE2C (-RemoveAll@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAXXZ.c)
 */

void __fastcall _FreeStringList(__int64 **a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  void *v4; // rdi
  bool v5; // zf

  while ( a1[2] )
  {
    v2 = *a1;
    if ( !*a1 )
      ATL::AtlThrowImpl(-2147467259);
    v3 = *v2;
    v4 = (void *)v2[2];
    *a1 = (__int64 *)*v2;
    if ( v3 )
      *(_QWORD *)(v3 + 8) = 0LL;
    else
      a1[1] = 0LL;
    *v2 = (__int64)a1[4];
    v5 = a1[2] == (__int64 *)1;
    a1[2] = (__int64 *)((char *)a1[2] - 1);
    a1[4] = v2;
    if ( v5 )
      ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::RemoveAll((__int64)a1);
    CoTaskMemFree(v4);
  }
}
