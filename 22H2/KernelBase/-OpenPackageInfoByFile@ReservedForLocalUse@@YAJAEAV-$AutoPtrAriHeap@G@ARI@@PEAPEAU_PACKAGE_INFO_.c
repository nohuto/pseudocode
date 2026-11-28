/*
 * XREFs of ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18000B414
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x18000BFB0 (OpenPackageInfoByFullNameForUser.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x180109B70 (OpenPackageInfoByFullNameForMachine.c)
 * Callees:
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18000B338 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18000B36C (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18000B594 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000BD8C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18000BF84 (-Free@ARI@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 */

__int64 __fastcall ReservedForLocalUse::OpenPackageInfoByFile(
        ARI::DependencyMiniRepository **a1,
        ARI::ProcessPackageGraphEntry **a2)
{
  int v4; // eax
  unsigned int v5; // r8d
  unsigned int *v6; // rbx
  ARI *v7; // rax
  void *v8; // rdx
  ARI *v9; // rdi
  ARI::ProcessPackageGraphEntry *v10; // rax
  void *v11; // rdx
  ARI::ProcessPackageGraphEntry *v12; // r14
  ARI *v13; // rsi
  int v14; // eax
  unsigned int v15; // ebp
  void **v17; // [rsp+20h] [rbp-38h]
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF
  void *Src; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 v20; // [rsp+78h] [rbp+20h] BYREF

  Handle = 0LL;
  v4 = ARI::DependencyMiniRepository::Open(*a1, &v20, (unsigned __int64 *)&Src, &Handle, v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( (v4 & 0x1FFF0000) == 0x70000 )
      v5 = (unsigned __int16)v4;
    v15 = 1168;
    if ( v5 - 2 > 1 )
      v15 = v5;
  }
  else
  {
    v6 = (unsigned int *)Src;
    v7 = (ARI *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
    v9 = v7;
    if ( v7 )
    {
      memcpy_0(v7, v6, v6[2]);
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
      v6 = 0LL;
      v10 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xA8uLL);
      if ( v10 )
        v12 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v10);
      else
        v12 = 0LL;
      v13 = v12;
      if ( v12 )
      {
        v14 = ARI::ProcessPackageGraphEntry::Attach(v12, v9, *a1, 1LL);
        v15 = v14;
        if ( v14 < 0 )
        {
          if ( (v14 & 0x1FFF0000) == 0x70000 )
            v15 = (unsigned __int16)v14;
        }
        else
        {
          v9 = 0LL;
          *a2 = v12;
          v13 = 0LL;
          v15 = 0;
        }
      }
      else
      {
        v15 = 8;
      }
      ARI::Free(v13, v11);
    }
    else
    {
      v15 = 8;
    }
    ARI::Free(v9, v8);
    if ( v6 )
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
  }
  if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    NtClose(Handle);
  return v15;
}
