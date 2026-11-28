/*
 * XREFs of ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHII@Z @ 0x1014D99C
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PAPBG@Z @ 0x1014DAF6 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV-$CAtlREMatchContext@VCAtlRECharTrai.c)
 * Callees:
 *     ??_U@YAPAXI@Z @ 0x1012763F (--_U@YAPAXI@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __thiscall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Initialize(void *this, int a2, int a3)
{
  void *v4; // eax
  void *v5; // eax
  size_t v7; // [esp-10h] [ebp-1Ch]
  size_t v8; // [esp-4h] [ebp-10h]

  *((_DWORD *)this + 9) = 0;
  *(_DWORD *)this = 0;
  operator delete[](*((void **)this + 4));
  *((_DWORD *)this + 4) = 0;
  v4 = operator new[](8 * a3);
  *((_DWORD *)this + 4) = v4;
  if ( !v4 )
    return 0;
  *(_DWORD *)this = a3;
  operator delete[](*((void **)this + 3));
  *((_DWORD *)this + 3) = 0;
  v5 = operator new[](4 * a2);
  *((_DWORD *)this + 3) = v5;
  if ( !v5 )
    return 0;
  LODWORD(v8) = 4 * a2;
  memset(v5, 0, v8);
  LODWORD(v7) = 8 * *(_DWORD *)this;
  memset(*((void **)this + 4), 0, v7);
  return 1;
}
