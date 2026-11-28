/*
 * XREFs of ILCombine @ 0x18008DF20
 * Callers:
 *     SHELL32_Printjob_GetPidl_0 @ 0x180016EC8 (SHELL32_Printjob_GetPidl_0.c)
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 *     sub_18009E470 @ 0x18009E470 (sub_18009E470.c)
 *     sub_1800F52AC @ 0x1800F52AC (sub_1800F52AC.c)
 *     sub_1800F6A54 @ 0x1800F6A54 (sub_1800F6A54.c)
 *     sub_18012C108 @ 0x18012C108 (sub_18012C108.c)
 *     sub_180151920 @ 0x180151920 (sub_180151920.c)
 *     sub_180234C40 @ 0x180234C40 (sub_180234C40.c)
 *     sub_1802AA30C @ 0x1802AA30C (sub_1802AA30C.c)
 *     sub_18034582C @ 0x18034582C (sub_18034582C.c)
 *     sub_180387E50 @ 0x180387E50 (sub_180387E50.c)
 *     sub_18044AAE0 @ 0x18044AAE0 (sub_18044AAE0.c)
 *     sub_180495044 @ 0x180495044 (sub_180495044.c)
 *     sub_18054C760 @ 0x18054C760 (sub_18054C760.c)
 *     sub_18054E110 @ 0x18054E110 (sub_18054E110.c)
 *     sub_1805511B0 @ 0x1805511B0 (sub_1805511B0.c)
 *     sub_1805524B0 @ 0x1805524B0 (sub_1805524B0.c)
 *     sub_1805560D0 @ 0x1805560D0 (sub_1805560D0.c)
 *     sub_180566078 @ 0x180566078 (sub_180566078.c)
 *     sub_18056624C @ 0x18056624C (sub_18056624C.c)
 *     sub_18056DEA0 @ 0x18056DEA0 (sub_18056DEA0.c)
 *     sub_180572370 @ 0x180572370 (sub_180572370.c)
 *     sub_180573840 @ 0x180573840 (sub_180573840.c)
 *     sub_180576E1C @ 0x180576E1C (sub_180576E1C.c)
 *     sub_1805816F4 @ 0x1805816F4 (sub_1805816F4.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

LPITEMIDLIST __stdcall ILCombine(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2)
{
  LPCITEMIDLIST v3; // r14
  LPCITEMIDLIST v4; // rdx
  unsigned int v5; // edi
  int v6; // r8d
  __int64 cb; // rcx
  __int64 v8; // r15
  LPCITEMIDLIST v9; // rdx
  __int64 v10; // rax
  ITEMIDLIST *v11; // rax
  ITEMIDLIST *v12; // rsi

  v3 = pidl1;
  if ( !pidl1 )
  {
    if ( !pidl2 )
      return 0LL;
    pidl1 = pidl2;
    return (LPITEMIDLIST)SHELL32_20(&pidl1->mkid.cb);
  }
  if ( !pidl2 )
    return (LPITEMIDLIST)SHELL32_20(&pidl1->mkid.cb);
  v4 = pidl1;
  v5 = 2;
  v6 = 2;
  do
  {
    cb = v4->mkid.cb;
    if ( !(_WORD)cb )
      break;
    v6 += cb;
    v4 = (LPCITEMIDLIST)((char *)v4 + cb);
  }
  while ( v4 );
  v8 = (unsigned int)(v6 - 2);
  v9 = pidl2;
  do
  {
    v10 = v9->mkid.cb;
    if ( !(_WORD)v10 )
      break;
    v5 += v10;
    v9 = (LPCITEMIDLIST)((char *)v9 + v10);
  }
  while ( v9 );
  v11 = (ITEMIDLIST *)CoTaskMemAlloc(v5 + (unsigned int)v8);
  v12 = v11;
  if ( v11 )
  {
    memset(v11, 0, v5 + (unsigned int)v8);
    memcpy(v12, v3, (unsigned int)v8);
    memcpy((char *)v12 + v8, pidl2, v5);
  }
  return v12;
}
