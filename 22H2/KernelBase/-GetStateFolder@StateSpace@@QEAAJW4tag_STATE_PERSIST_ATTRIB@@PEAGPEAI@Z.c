/*
 * XREFs of ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18000CFF4
 * Callers:
 *     _lambda_16174e518c04ff4a16d635b7704f254d_::operator() @ 0x18000CF0C (_lambda_16174e518c04ff4a16d635b7704f254d_--operator().c)
 *     _lambda_caa9513a5a37a882ca88b0988dd69627_::operator() @ 0x180104078 (_lambda_caa9513a5a37a882ca88b0988dd69627_--operator().c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000CDA0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18000CFA0 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011030 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180102480 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetStateFolder(StateSpace *a1, int a2, unsigned __int16 *a3, unsigned int *a4)
{
  int StateRootPath; // ebx
  char *v8; // rbp
  const unsigned __int16 **v9; // r8
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // eax
  char *v14; // [rsp+28h] [rbp-30h]
  unsigned int v15; // [rsp+30h] [rbp-28h]
  unsigned int v16; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const unsigned __int16 **v18; // [rsp+70h] [rbp+18h] BYREF

  v18 = 0LL;
  StateRootPath = StateSpace::GetStateRootPath(a1, (struct StateSpace::BucketRootPath **)&v18);
  if ( StateRootPath < 0 )
  {
    LODWORD(v14) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1C7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootPath,
      (int)"GetStateRootPath %u",
      v14);
    return (unsigned int)StateRootPath;
  }
  else if ( (unsigned int)(a2 - 1) <= 3
         && (v8 = (char *)&StateSpace::StateBucketNamespaces + 40 * (unsigned int)(a2 - 1), *(_DWORD *)v8 == a2)
         && v8 )
  {
    v9 = v18;
    v10 = *((_DWORD *)v8 + 4) + *((_DWORD *)v18 + 2) + 1;
    if ( *a4 < v10 )
    {
      *a4 = v10;
      return 2147942522LL;
    }
    else
    {
      *a4 = 0;
      v11 = RtlStringCchCopyW(a3, v10, *v9);
      if ( v11 < 0 )
      {
        v15 = v10;
        LODWORD(v14) = a2;
        return wil::details::in1diag3::Return_NtStatusMsg(
                 retaddr,
                 (void *)0x1E4,
                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)(unsigned int)v11,
                 (int)"RtlStringCchCopyW %u size %u",
                 v14,
                 v15);
      }
      else
      {
        v12 = RtlStringCchCatW(a3, v10, *((char **)v8 + 1));
        if ( v12 < 0 )
        {
          v16 = v10;
          LODWORD(v14) = a2;
          return wil::details::in1diag3::Return_NtStatusMsg(
                   retaddr,
                   (void *)0x1E8,
                   (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                   (const char *)(unsigned int)v12,
                   (int)"RtlStringCchCatW %u size %u",
                   v14,
                   v16);
        }
        else
        {
          *a4 = v10;
          return 0LL;
        }
      }
    }
  }
  else
  {
    return 1359LL;
  }
}
