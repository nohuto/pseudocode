/*
 * XREFs of sub_180561660 @ 0x180561660
 * Callers:
 *     sub_1805548D0 @ 0x1805548D0 (sub_1805548D0.c)
 *     sub_18056FAD0 @ 0x18056FAD0 (sub_18056FAD0.c)
 * Callees:
 *     sub_180033890 @ 0x180033890 (sub_180033890.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180564CFC @ 0x180564CFC (sub_180564CFC.c)
 */

__int64 __fastcall sub_180561660(_BYTE *a1, IUnknown *a2, const ITEMIDLIST *a3)
{
  HRESULT v4; // eax
  HRESULT v5; // edi
  __int64 *v6; // rcx
  __int64 v7; // r12
  void *v8; // r15
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-10h] BYREF

  if ( a2 )
    v4 = SHGetItemFromObject(a2, &riid, &ppv);
  else
    v4 = SHCreateItemFromIDList(a3, &riid, &ppv);
  v5 = v4;
  if ( v4 < 0 )
    return (unsigned int)v5;
  if ( (int)sub_180033890(1, (IUnknown *)ppv, 1u, (__int64)&punk) >= 0 )
  {
    IUnknown_Set((IUnknown **)&ppv, punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  v6 = (__int64 *)ppv;
  v7 = *((_QWORD *)a1 + 27);
  v8 = (void *)*((_QWORD *)a1 + 26);
  *((_QWORD *)a1 + 27) = 0LL;
  *((_QWORD *)a1 + 26) = 0LL;
  v9 = *v6;
  v11 = v7;
  v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, void *, const IID *, _BYTE *))(v9 + 24))(
         v6,
         0LL,
         &unk_18061F088,
         &stru_18061F0F8,
         a1 + 216);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject((IUnknown *)ppv, (LPITEMIDLIST *)a1 + 26);
    if ( v5 >= 0 )
    {
      *((_DWORD *)a1 + 92) |= 0x20000u;
      CoTaskMemFree(v8);
      sub_180034C40(&v11);
      goto LABEL_11;
    }
    sub_180034C40((__int64 *)a1 + 27);
  }
  *((_QWORD *)a1 + 27) = v7;
  *((_QWORD *)a1 + 26) = v8;
LABEL_11:
  sub_180564CFC(a1);
  (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)a1 + 320LL))(a1, 1LL);
  if ( (a1[368] & 2) != 0 )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 72LL))(a1);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v5;
}
