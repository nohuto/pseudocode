/*
 * XREFs of ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x18020D6B0
 * Callers:
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180211D90 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B46BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18021A540 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18021E6A4 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x18021EA1C (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 */

__int64 __fastcall CDefView::MoveObjects(CDefView *this, const struct _ITEMID_CHILD **a2, unsigned int a3, int a4)
{
  unsigned __int64 v4; // rsi
  CDefView *v7; // rbp
  void *v8; // rcx
  __int64 v9; // r14
  int v10; // ebx
  int *v11; // rsi
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  int v15; // [rsp+40h] [rbp-48h]

  v4 = a3;
  if ( a4 != -1 )
  {
    v7 = (CDefView *)((char *)this - 32);
    if ( (unsigned int)CDefView::_IsInsertMarkView((CDefView *)((char *)this - 32)) )
    {
      hMem = 0LL;
      v9 = (unsigned int)v4;
      if ( is_mul_ok(v4, 4uLL) && (int)CTLocalAllocPolicy::Alloc(v8, 64, 4 * v4, &hMem) >= 0 )
      {
        v10 = 0;
        if ( (_DWORD)v4 )
        {
          v11 = (int *)hMem;
          do
          {
            if ( (int)CDefView::_FindItemAndIndex(v7, *a2, (struct tagLCITEM *)&v14) >= 0 )
            {
              if ( v15 != -1 )
              {
                ++v10;
                *v11++ = v15;
              }
              SafeRelease<IShellItemArray>(&v14);
              v15 = -1;
            }
            ++a2;
            --v9;
          }
          while ( v9 );
          if ( v10 )
            CDefView::_MoveItems(v7, a4, (const int *)hMem, v10, 0LL);
        }
        LocalFree(hMem);
      }
    }
  }
  return 0LL;
}
