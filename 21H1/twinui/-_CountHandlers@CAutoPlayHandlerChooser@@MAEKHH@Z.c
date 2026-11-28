/*
 * XREFs of ?_CountHandlers@CAutoPlayHandlerChooser@@MAEKHH@Z @ 0x101CCFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetHandler@AutoPlayTile@@QAEXPAPAUIAutoplayHandler@@@Z @ 0x101CB29A (-GetHandler@AutoPlayTile@@QAEXPAPAUIAutoplayHandler@@@Z.c)
 */

int __thiscall CAutoPlayHandlerChooser::_CountHandlers(CAutoPlayHandlerChooser *this, int a2, int a3)
{
  int v3; // esi
  CAutoPlayHandlerChooser *v4; // ebx
  unsigned int v5; // edi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // eax
  _DWORD *Children; // eax
  int v9; // ebx
  _DWORD *v10; // edi
  _DWORD *v11; // ecx
  DirectUI::Value *v12; // ecx
  int v14; // [esp+Ch] [ebp-28h]
  _DWORD *v15; // [esp+10h] [ebp-24h]
  int v16; // [esp+14h] [ebp-20h] BYREF
  int v17; // [esp+18h] [ebp-1Ch] BYREF
  AutoPlayTile *v18; // [esp+1Ch] [ebp-18h]
  unsigned int v19; // [esp+20h] [ebp-14h]
  CAutoPlayHandlerChooser *v20; // [esp+24h] [ebp-10h]
  DirectUI::Value *v21; // [esp+28h] [ebp-Ch] BYREF
  struct IAutoplayHandler *v22; // [esp+2Ch] [ebp-8h] BYREF
  int v23; // [esp+30h] [ebp-4h]

  v3 = 0;
  v4 = this;
  v5 = 0;
  v20 = this;
  v23 = 0;
  v19 = 0;
  do
  {
    v6 = StrToID(*(wchar_t **)((char *)off_100249B0 + v5));
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)v4 + 44), v6);
    if ( Descendent )
    {
      v21 = 0;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v21);
      v15 = Children;
      if ( Children )
      {
        v14 = *Children & 0xFFFFFFF;
        v9 = 0;
        if ( v14 )
        {
          v10 = Children + 1;
          do
          {
            if ( ((unsigned int)&_ImageBase & *Children) != 0 )
              v11 = (_DWORD *)*v10;
            else
              v11 = v10;
            v18 = (AutoPlayTile *)v11[v9];
            if ( v18 )
            {
              v22 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
              AutoPlayTile::GetHandler(v18, &v22);
              if ( v22 )
              {
                if ( (*(int (__thiscall **)(_DWORD, struct IAutoplayHandler *, int *, _DWORD, int *))(*(_DWORD *)v22 + 108))(
                       *(_DWORD *)(*(_DWORD *)v22 + 108),
                       v22,
                       &v17,
                       0,
                       &v16) >= 0
                  && v17 == a2
                  && (!a3 || v16 == 1) )
                {
                  v3 = ++v23;
                }
                else
                {
                  v3 = v23;
                }
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
              Children = v15;
            }
            ++v9;
          }
          while ( v9 < v14 );
          v5 = v19;
        }
        v4 = v20;
      }
      v12 = v21;
      if ( v21 )
      {
        v21 = 0;
        DirectUI::Value::Release(v12);
      }
    }
    v5 += 4;
    v19 = v5;
  }
  while ( v5 < 0x18 );
  return v3;
}
