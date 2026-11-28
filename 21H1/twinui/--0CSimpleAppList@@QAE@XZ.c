/*
 * XREFs of ??0CSimpleAppList@@QAE@XZ @ 0x102B1E8B
 * Callers:
 *     ??$CreateAndInit@VCSimpleAppList@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x102B1DED (--$CreateAndInit@VCSimpleAppList@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

CSimpleAppList *__thiscall CSimpleAppList::CSimpleAppList(CSimpleAppList *this)
{
  DirectUI::ItemList::ItemList(this);
  *(_DWORD *)this = &CSimpleAppList::`vftable';
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_BYTE *)this + 152) = 0;
  *((_DWORD *)this + 39) = 0;
  return this;
}
