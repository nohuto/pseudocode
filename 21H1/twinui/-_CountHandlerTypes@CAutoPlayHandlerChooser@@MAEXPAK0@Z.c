/*
 * XREFs of ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MAEXPAK0@Z @ 0x101CCEC0
 * Callers:
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AAEXH@Z @ 0x101D3902 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AAEXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetHandler@AutoPlayTile@@QAEXPAPAUIAutoplayHandler@@@Z @ 0x101CB29A (-GetHandler@AutoPlayTile@@QAEXPAPAUIAutoplayHandler@@@Z.c)
 */

void __thiscall CAutoPlayHandlerChooser::_CountHandlerTypes(
        CAutoPlayHandlerChooser *this,
        unsigned int *a2,
        unsigned int *a3)
{
  CAutoPlayHandlerChooser *v3; // ebx
  unsigned int v4; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // eax
  _DWORD *Children; // eax
  int v8; // esi
  int v9; // ebx
  _DWORD *v10; // ecx
  DirectUI::Value *v11; // ecx
  _DWORD *v12; // [esp+Ch] [ebp-24h]
  int v13; // [esp+10h] [ebp-20h] BYREF
  int v14; // [esp+14h] [ebp-1Ch] BYREF
  AutoPlayTile *v15; // [esp+18h] [ebp-18h]
  unsigned int v16; // [esp+1Ch] [ebp-14h]
  CAutoPlayHandlerChooser *v17; // [esp+20h] [ebp-10h]
  DirectUI::Value *v18; // [esp+24h] [ebp-Ch] BYREF
  int v19; // [esp+28h] [ebp-8h]
  struct IAutoplayHandler *v20; // [esp+2Ch] [ebp-4h] BYREF

  *a2 = 0;
  v3 = this;
  v17 = this;
  *a3 = 0;
  v4 = 0;
  v16 = 0;
  do
  {
    v5 = StrToID(*(wchar_t **)((char *)off_100249B0 + v4));
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)v3 + 44), v5);
    if ( Descendent )
    {
      v18 = 0;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v18);
      v12 = Children;
      if ( Children )
      {
        v8 = *Children & 0xFFFFFFF;
        v19 = v8;
        v9 = 0;
        if ( v8 )
        {
          v10 = Children + 1;
          do
          {
            if ( ((unsigned int)&_ImageBase & *Children) != 0 )
              v10 = (_DWORD *)*v10;
            v15 = (AutoPlayTile *)v10[v9];
            if ( v15 )
            {
              v20 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
              AutoPlayTile::GetHandler(v15, &v20);
              if ( v20 )
              {
                if ( (*(int (__thiscall **)(_DWORD, struct IAutoplayHandler *, int *, int *, _DWORD))(*(_DWORD *)v20 + 108))(
                       *(_DWORD *)(*(_DWORD *)v20 + 108),
                       v20,
                       &v14,
                       &v13,
                       0) < 0 )
                {
                  v8 = v19;
                }
                else
                {
                  if ( v14 )
                    ++*a2;
                  v8 = v19;
                  if ( v13 )
                    ++*a3;
                }
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
              Children = v12;
            }
            ++v9;
            v10 = Children + 1;
          }
          while ( v9 < v8 );
          v4 = v16;
        }
        v3 = v17;
      }
      v11 = v18;
      if ( v18 )
      {
        v18 = 0;
        DirectUI::Value::Release(v11);
      }
    }
    v4 += 4;
    v16 = v4;
  }
  while ( v4 < 0x18 );
}
