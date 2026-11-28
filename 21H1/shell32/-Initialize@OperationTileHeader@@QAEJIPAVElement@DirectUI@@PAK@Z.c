/*
 * XREFs of ?Initialize@OperationTileHeader@@QAEJIPAVElement@DirectUI@@PAK@Z @ 0x69C2E0B8
 * Callers:
 *     ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A673 (--$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x69CB27CA (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __thiscall OperationTileHeader::Initialize(
        OperationTileHeader *this,
        unsigned int a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  _DWORD *v4; // ebx
  CDUIResourceManager *v5; // ecx
  int v6; // esi
  const unsigned __int16 ***v7; // edi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v11; // [esp+14h] [ebp-8h] BYREF

  v4 = (_DWORD *)((char *)this + 132);
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  v6 = DirectUI::Element::Initialize(this, 0, a3, a4);
  if ( v6 >= 0 )
  {
    v6 = CDUIResourceManager::CreateElement(v5, L"idTileHeader", 0, v5, a4, &v11);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::Add(this, v11);
      if ( v6 >= 0 )
      {
        v7 = &OperationTileHeader::c_rgszHeaderElementNames;
        do
        {
          v8 = StrToID(*v7++);
          *v4++ = DirectUI::Element::FindDescendent(v11, v8);
        }
        while ( (int)v7 < (int)off_69D4261C );
      }
    }
  }
  return v6;
}
