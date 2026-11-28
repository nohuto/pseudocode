/*
 * XREFs of ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x18016E08C
 * Callers:
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x18016A964 (-CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHand.c)
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x18016E380 (-_OnDownloadComplete@AutoPlayTile@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D548 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x18016B67C (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 */

__int64 __fastcall AutoPlayTile::_Init(AutoPlayTile *this, struct IAutoplayHandler *a2, const unsigned __int16 *a3)
{
  __int64 v6; // rdx
  void *v7; // rcx
  int inited; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  void *v11; // rcx
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-20h]
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v16; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int16 *v17; // [rsp+88h] [rbp+48h] BYREF

  inited = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, unsigned __int16 **))(*(_QWORD *)a2 + 64LL))(a2, &v17);
  if ( inited >= 0 )
  {
    if ( !v17 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( a3[v9] );
      inited = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, a3, v9, v14, (void **)&v17);
    }
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, unsigned __int16 **))(*(_QWORD *)a2 + 40LL))(
                 a2,
                 &v16);
      if ( inited >= 0 )
      {
        if ( (*(int (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(*(_QWORD *)a2 + 48LL))(a2, pv) >= 0
          || (inited = _AllocStringWorker<CTCoAllocPolicy>(
                         v11,
                         v10,
                         (const unsigned __int16 *)&word_1804A34A3[1],
                         0LL,
                         v14,
                         pv),
              inited >= 0) )
        {
          inited = AutoPlayTile::InitUI(this, v17, v16, (const unsigned __int16 *)pv[0]);
          if ( inited >= 0 )
          {
            DirectUI::Element::SetAccName(this, v16);
            inited = v12;
            if ( v12 >= 0 )
              inited = DirectUI::Element::SetID(this, v16);
          }
        }
        CoTaskMemFree(pv[0]);
      }
      CoTaskMemFree(v16);
    }
  }
  CoTaskMemFree(v17);
  return (unsigned int)inited;
}
