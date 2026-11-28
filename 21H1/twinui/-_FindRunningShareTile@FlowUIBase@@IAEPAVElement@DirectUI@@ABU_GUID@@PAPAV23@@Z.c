/*
 * XREFs of ?_FindRunningShareTile@FlowUIBase@@IAEPAVElement@DirectUI@@ABU_GUID@@PAPAV23@@Z @ 0x10379977
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z @ 0x10378515 (-OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z @ 0x103786F5 (-OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z @ 0x10378931 (-OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z.c)
 *     ?OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z @ 0x103789B0 (-OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z @ 0x103771E4 (--$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__thiscall FlowUIBase::_FindRunningShareTile(
        FlowUIBase *this,
        const struct _GUID *a2,
        struct DirectUI::Element **a3)
{
  void *v4; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // eax
  _DWORD *Children; // eax
  int v8; // esi
  _DWORD *v9; // edi
  _DWORD *v10; // eax
  int v11; // esi
  DirectUI::Value *v12; // ecx
  const struct _GUID *v14; // [esp+0h] [ebp-20h]
  const struct _GUID *v15; // [esp+4h] [ebp-1Ch]
  void *v16; // [esp+Ch] [ebp-14h]
  _DWORD *v17; // [esp+10h] [ebp-10h]
  unsigned int v18; // [esp+14h] [ebp-Ch]
  DirectUI::Value *v19; // [esp+18h] [ebp-8h] BYREF
  void *v20; // [esp+1Ch] [ebp-4h]

  if ( a3 )
    *a3 = 0;
  v4 = 0;
  v19 = 0;
  v20 = 0;
  v5 = StrToID(L"ilProgress");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v19);
  v17 = Children;
  if ( Children )
  {
    v18 = *Children & 0xFFFFFFF;
    v8 = 0;
    if ( v18 )
    {
      v9 = Children + 1;
      while ( 1 )
      {
        v10 = ((unsigned int)&_ImageBase & *Children) != 0 ? (_DWORD *)*v9 : v9;
        v16 = (void *)v10[v8];
        element_cast<ProgressTile>(v16);
        if ( IsEqualGUID(v14, v15) )
        {
          v20 = v16;
          if ( a3 )
            break;
        }
        if ( ++v8 >= v18 )
          goto LABEL_20;
        Children = v17;
      }
      if ( v18 > 1 )
      {
        if ( v8 )
          v11 = 4 * v8 - 4;
        else
          v11 = 4;
        if ( ((unsigned int)&_ImageBase & *v17) != 0 )
          v9 = (_DWORD *)*v9;
        *a3 = *(struct DirectUI::Element **)((char *)v9 + v11);
      }
LABEL_20:
      v4 = v20;
    }
  }
  v12 = v19;
  if ( v19 )
  {
    v19 = 0;
    DirectUI::Value::Release(v12);
  }
  return (struct DirectUI::Element *)v4;
}
