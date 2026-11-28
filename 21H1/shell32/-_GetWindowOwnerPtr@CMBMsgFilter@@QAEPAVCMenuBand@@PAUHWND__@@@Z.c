/*
 * XREFs of ?_GetWindowOwnerPtr@CMBMsgFilter@@QAEPAVCMenuBand@@PAUHWND__@@@Z @ 0x69CD6331
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SGJHIJ@Z @ 0x69CD4B20 (-GetMsgHook@CMBMsgFilter@@SGJHIJ@Z.c)
 * Callees:
 *     ?IsWindowOwner@CMenuBand@@UAGJPAUHWND__@@@Z @ 0x698DEE00 (-IsWindowOwner@CMenuBand@@UAGJPAUHWND__@@@Z.c)
 */

struct CMenuBand *__thiscall CMBMsgFilter::_GetWindowOwnerPtr(CMBMsgFilter *this, HWND a2)
{
  CMBMsgFilter *v2; // edx
  int v3; // esi
  int v4; // ecx
  int v5; // eax
  int v6; // ebx
  int v7; // edi
  int v10; // [esp+8h] [ebp-8h]
  int v11; // [esp+Ch] [ebp-4h]

  v2 = this;
  v3 = 0;
  v11 = *((_DWORD *)this + 2);
  if ( v11 > 0 )
  {
    v4 = *((_DWORD *)this + 2);
    v5 = 0;
    v6 = 0;
    v10 = 0;
    do
    {
      v7 = v5 + *((_DWORD *)v2 + 3);
      if ( *(_DWORD *)v7 )
      {
        if ( !CMenuBand::IsWindowOwner((CMenuBand *)(*(_DWORD *)v7 + 64), a2) )
          return *(struct CMenuBand **)v7;
        v5 = v10;
        v4 = v11;
        v2 = this;
      }
      ++v6;
      v5 += 32;
      v10 = v5;
    }
    while ( v6 < v4 );
  }
  return (struct CMenuBand *)v3;
}
