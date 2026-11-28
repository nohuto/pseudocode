/*
 * XREFs of sub_180151920 @ 0x180151920
 * Callers:
 *     sub_1801516F8 @ 0x1801516F8 (sub_1801516F8.c)
 * Callees:
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     sub_180151A30 @ 0x180151A30 (sub_180151A30.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     ILLoadFromStreamEx @ 0x1802970C0 (ILLoadFromStreamEx.c)
 */

__int64 __fastcall sub_180151920(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        const ITEMIDLIST *pidl1,
        LPITEMIDLIST pidl,
        __int64 a8)
{
  LPITEMIDLIST *ppidl; // rdi
  int v9; // ebp
  _BYTE *v10; // rbx
  int v11; // r14d
  int v12; // esi
  int v13; // ecx
  HRESULT v14; // ebx
  LPITEMIDLIST v15; // rax
  LPITEMIDLIST v16; // rcx
  __int16 v18; // [rsp+20h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  ppidl = (LPITEMIDLIST *)pidl;
  v9 = a4;
  v10 = (_BYTE *)a8;
  v11 = a3;
  v12 = a2;
  *(_QWORD *)&pidl->mkid.cb = 0LL;
  if ( v10 )
    *v10 = 1;
  v18 = 66;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64, __int16, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(
         a2,
         a3,
         a4,
         1LL,
         v18,
         &pvar) < 0 )
  {
    return (unsigned int)sub_180151A30(v13, v12, v11, v9, a5, ppidl, (__int64)v10);
  }
  else
  {
    v14 = ILLoadFromStreamEx(pvar.pStream, &pidl);
    if ( v14 >= 0 )
    {
      v15 = ILCombine(pidl1, pidl);
      v16 = pidl;
      *ppidl = v15;
      CoTaskMemFree(v16);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v14;
}
