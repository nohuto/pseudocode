/*
 * XREFs of ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x1800067F4
 * Callers:
 *     OpenState @ 0x180006760 (OpenState.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x180008E20 (GetCurrentPackageFamilyName.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800382A0 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18003C438 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     FreeEnvironmentStringsW @ 0x180072800 (FreeEnvironmentStringsW.c)
 */

__int64 __fastcall StateSpace::Create(struct StateSpace **a1)
{
  unsigned int CurrentPackageFamilyName; // eax
  __int64 v3; // r9
  WCHAR *Heap; // rax
  unsigned __int16 *v5; // rbx
  unsigned int v6; // eax
  int v7; // edi
  __int64 v9; // rdx
  __int64 v10; // rdx
  const char *v11; // rax
  char *v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 packageFamilyNameLength; // [rsp+40h] [rbp+8h] BYREF

  packageFamilyNameLength = 0;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, 0LL);
  v3 = CurrentPackageFamilyName;
  if ( CurrentPackageFamilyName == 122 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (packageFamilyNameLength + 1));
    v5 = Heap;
    if ( Heap )
    {
      v6 = GetCurrentPackageFamilyName(&packageFamilyNameLength, Heap);
      if ( v6 )
      {
        LODWORD(v12) = packageFamilyNameLength;
        v7 = wil::details::in1diag3::Return_Win32Msg(
               retaddr,
               (void *)0x73,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v6,
               (unsigned int)"GetCurrentPackageFamilyName %u",
               v12);
        goto LABEL_6;
      }
      v7 = StateSpace::Create((void *)0xFFFFFFFFFFFFFFFCLL, v5, a1);
      if ( v7 >= 0 )
      {
        v7 = 0;
LABEL_6:
        if ( v5 )
          FreeEnvironmentStringsW(v5);
        return (unsigned int)v7;
      }
      v12 = (char *)v5;
      v11 = "Create %ws";
      v10 = 119LL;
    }
    else
    {
      v7 = -2147024882;
      LODWORD(v12) = packageFamilyNameLength;
      v10 = 113LL;
      v11 = "RtlAllocateHeap %u";
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v7,
      (int)v11,
      v12);
    goto LABEL_6;
  }
  LODWORD(v12) = packageFamilyNameLength;
  if ( CurrentPackageFamilyName )
  {
    v9 = 108LL;
  }
  else
  {
    v3 = 1359LL;
    v9 = 106LL;
  }
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)v9,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v3,
           (unsigned int)"GetCurrentPackageFamilyName %u",
           v12);
}
