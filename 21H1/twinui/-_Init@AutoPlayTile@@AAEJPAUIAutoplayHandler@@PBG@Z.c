/*
 * XREFs of ?_Init@AutoPlayTile@@AAEJPAUIAutoplayHandler@@PBG@Z @ 0x101CD4C6
 * Callers:
 *     ?CreateAndInit@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAUIAutoplayHandler@@PBGW4tag_GROUPIDS@@PAPAV34@@Z @ 0x101CABB5 (-CreateAndInit@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAUIAutoplayHandler.c)
 *     ?_OnDownloadComplete@AutoPlayTile@@AAEJXZ @ 0x101CD703 (-_OnDownloadComplete@AutoPlayTile@@AAEJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InitUI@AutoPlayTile@@QAEJPBG00@Z @ 0x101CB590 (-InitUI@AutoPlayTile@@QAEJPBG00@Z.c)
 */

int __thiscall AutoPlayTile::_Init(AutoPlayTile *this, struct IAutoplayHandler *a2, unsigned __int16 *a3)
{
  signed int inited; // esi
  unsigned int v5; // kr00_4
  int v6; // ecx
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  unsigned __int16 *v9; // [esp+10h] [ebp-8h] BYREF
  struct DirectUI::Element *v10; // [esp+14h] [ebp-4h] BYREF

  inited = (*(int (__thiscall **)(_DWORD, struct IAutoplayHandler *, unsigned __int16 **))(*(_DWORD *)a2 + 32))(
             *(_DWORD *)(*(_DWORD *)a2 + 32),
             a2,
             &v9);
  if ( inited >= 0 )
  {
    if ( !v9 )
    {
      v5 = wcslen(a3);
      inited = _AllocStringWorker<CTCoAllocPolicy>(a3, v5, v5, &v9);
    }
    if ( inited >= 0 )
    {
      inited = (*(int (__thiscall **)(_DWORD, struct IAutoplayHandler *, struct DirectUI::Element **))(*(_DWORD *)a2 + 20))(
                 *(_DWORD *)(*(_DWORD *)a2 + 20),
                 a2,
                 &v10);
      if ( inited >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, struct IAutoplayHandler *, LPVOID *))(*(_DWORD *)a2 + 24))(
               *(_DWORD *)(*(_DWORD *)a2 + 24),
               a2,
               &pv) >= 0
          || (inited = _AllocStringWorker<CTCoAllocPolicy>(
                         (unsigned __int16 *)&pszDefault,
                         0,
                         v6,
                         (unsigned __int16 **)&pv),
              inited >= 0) )
        {
          inited = AutoPlayTile::InitUI(this, v9, v10, (struct DirectUI::Element *)pv);
          if ( inited >= 0 )
          {
            inited = DirectUI::Element::SetAccName(this, (const unsigned __int16 *)v10);
            if ( inited >= 0 )
              inited = DirectUI::Element::SetID(this, (const unsigned __int16 *)v10);
          }
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v10);
    }
  }
  CoTaskMemFree(v9);
  return inited;
}
