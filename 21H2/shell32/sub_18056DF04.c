/*
 * XREFs of sub_18056DF04 @ 0x18056DF04
 * Callers:
 *     sub_18056E7C0 @ 0x18056E7C0 (sub_18056E7C0.c)
 *     sub_18056EB40 @ 0x18056EB40 (sub_18056EB40.c)
 *     sub_18056F300 @ 0x18056F300 (sub_18056F300.c)
 *     sub_18056F570 @ 0x18056F570 (sub_18056F570.c)
 *     sub_180570460 @ 0x180570460 (sub_180570460.c)
 *     sub_180570800 @ 0x180570800 (sub_180570800.c)
 *     sub_180570860 @ 0x180570860 (sub_180570860.c)
 *     sub_1805708D0 @ 0x1805708D0 (sub_1805708D0.c)
 *     sub_180570904 @ 0x180570904 (sub_180570904.c)
 *     sub_180570A00 @ 0x180570A00 (sub_180570A00.c)
 *     sub_18057106C @ 0x18057106C (sub_18057106C.c)
 *     sub_180571360 @ 0x180571360 (sub_180571360.c)
 *     sub_180571590 @ 0x180571590 (sub_180571590.c)
 *     sub_180571670 @ 0x180571670 (sub_180571670.c)
 *     sub_1805719B0 @ 0x1805719B0 (sub_1805719B0.c)
 *     sub_180571A60 @ 0x180571A60 (sub_180571A60.c)
 *     sub_180571BA0 @ 0x180571BA0 (sub_180571BA0.c)
 *     sub_180571EA0 @ 0x180571EA0 (sub_180571EA0.c)
 *     sub_180572064 @ 0x180572064 (sub_180572064.c)
 *     sub_180572A60 @ 0x180572A60 (sub_180572A60.c)
 *     sub_180573030 @ 0x180573030 (sub_180573030.c)
 *     sub_180573180 @ 0x180573180 (sub_180573180.c)
 *     sub_180573610 @ 0x180573610 (sub_180573610.c)
 *     sub_180573840 @ 0x180573840 (sub_180573840.c)
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 *     sub_180573F70 @ 0x180573F70 (sub_180573F70.c)
 *     sub_180574030 @ 0x180574030 (sub_180574030.c)
 *     sub_180574120 @ 0x180574120 (sub_180574120.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180562F7C @ 0x180562F7C (sub_180562F7C.c)
 */

__int64 __fastcall sub_18056DF04(__int64 a1, void *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int v9; // ebx
  const ITEMIDLIST *ID; // rax
  LPITEMIDLIST v11; // rax
  unsigned __int16 *v12; // rcx
  HRESULT v13; // esi
  __int64 v14; // rcx
  int v15[4]; // [rsp+30h] [rbp-51h] BYREF
  int v16[6]; // [rsp+40h] [rbp-41h] BYREF
  int v17; // [rsp+58h] [rbp-29h]
  int v18; // [rsp+5Ch] [rbp-25h]
  int v19; // [rsp+60h] [rbp-21h]
  __int64 v20; // [rsp+68h] [rbp-19h]
  LPCITEMIDLIST pidl; // [rsp+70h] [rbp-11h]
  LPVOID pv; // [rsp+78h] [rbp-9h]
  void *ppv[2]; // [rsp+80h] [rbp-1h] BYREF

  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 416) + 288LL) )
    return 1LL;
  v9 = 1;
  v16[0] = 1;
  if ( a2 )
  {
    ppv[0] = *(void **)(a1 + 216);
    pidl = *(LPCITEMIDLIST *)(a1 + 208);
    pv = a2;
    if ( (int)sub_180562F7C(a1, (__int64)a2, 0LL, v15, 0LL) < 0 )
      v17 = -1;
    else
      v17 = v15[0];
    v9 = 0;
LABEL_9:
    v14 = *(_QWORD *)(a1 + 416);
    v18 = *(_DWORD *)(v14 + 240);
    v19 = *(_DWORD *)(v14 + 244);
    if ( v14 )
      v20 = v14 + 112;
    else
      v20 = 0LL;
    ppv[1] = *(void **)(v14 + 328);
    v13 = (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD, __int64, __int64))(**(_QWORD **)(v14 + 288) + 24LL))(
            *(_QWORD *)(v14 + 288),
            v16,
            a3,
            a4,
            a5);
    if ( !v9 )
      return (unsigned int)v13;
    goto LABEL_13;
  }
  ID = ILFindLastID(*(LPCITEMIDLIST *)(a1 + 208));
  v11 = ILCloneFirst(ID);
  v12 = *(unsigned __int16 **)(a1 + 208);
  pv = v11;
  pidl = (LPCITEMIDLIST)SHELL32_20(v12);
  ILRemoveLastID((LPITEMIDLIST)pidl);
  ppv[0] = 0LL;
  v13 = SHBindToObject(0LL, pidl, 0LL, &stru_18061F0F8, ppv);
  if ( v13 >= 0 )
    goto LABEL_9;
LABEL_13:
  sub_180034C40((__int64 *)ppv);
  CoTaskMemFree((LPVOID)pidl);
  CoTaskMemFree(pv);
  return (unsigned int)v13;
}
