/*
 * XREFs of AppContainerLookupDisplayNameMrtReference @ 0x180088E00
 * Callers:
 *     AppXLookupDisplayName @ 0x18010FE70 (AppXLookupDisplayName.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180036250 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180089A8C (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 */

__int64 __fastcall AppContainerLookupDisplayNameMrtReference(void *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v8; // rdx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 || !a2 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL);
    return v4;
  }
  v10 = 0;
  v9 = 0LL;
  v3 = AppContainerRegistration::LookupDisplayName(a1, (struct Common::StringBuffer *)&v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = 138LL;
  }
  else
  {
    v5 = *((_QWORD *)&v9 + 1);
    if ( *((_QWORD *)&v9 + 1) )
    {
LABEL_5:
      v6 = 0LL;
      *a2 = v5;
      v4 = 0;
      goto LABEL_6;
    }
    v3 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v9, 1u);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v5 = *((_QWORD *)&v9 + 1);
      **((_WORD **)&v9 + 1) = 0;
      goto LABEL_5;
    }
    v8 = 148LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)(unsigned int)v3);
  v6 = (void *)*((_QWORD *)&v9 + 1);
LABEL_6:
  if ( v6 )
    Common::GlobalHeap::Free(v6);
  return v4;
}
