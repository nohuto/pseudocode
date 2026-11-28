/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IABV12@II@Z @ 0x103549D4
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QAV10@0@Z @ 0x103535A0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YG-AV-$basic_string@GU-$char_trai_ea_103535A0.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IPBGI@Z @ 0x10354ACC (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@IPBGI@Z.c)
 * Callees:
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXI@Z @ 0x100A8255 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXI@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE_NI_N@Z @ 0x100F0259 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE_NI_N@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B3E (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B49 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 */

const void **__thiscall std::wstring::insert(
        const void **this,
        int a2,
        const void **a3,
        unsigned int a4,
        unsigned int a5)
{
  const void **v5; // ebx
  const void *v7; // eax
  signed int v8; // edx
  unsigned int v9; // edi
  unsigned int v10; // eax
  const void *v11; // edx
  const void **v12; // ecx
  const void *v13; // eax
  unsigned int v14; // ecx
  const void **v15; // ebx
  void *v16; // edx
  void *v17; // ecx
  size_t v19; // [esp-4h] [ebp-14h]
  int v20; // [esp+Ch] [ebp-4h]

  v5 = a3;
  v7 = a3[4];
  v8 = (signed int)this[4];
  if ( (unsigned int)v7 < a4 )
    std::wstring::_Xran();
  v9 = a5;
  v10 = (unsigned int)v7 - a4;
  if ( v10 < a5 )
    v9 = v10;
  if ( ~v8 <= v9 )
    std::wstring::_Xlen();
  if ( v9 )
  {
    v20 = v8 + v9;
    if ( std::wstring::_Grow((int)this, (int)a3, v8 + v9, 0) )
    {
      if ( (unsigned int)this[5] < 8 )
        v11 = this;
      else
        v11 = *this;
      if ( (unsigned int)this[5] < 8 )
        v12 = this;
      else
        v12 = (const void **)*this;
      v13 = this[4];
      if ( v13 )
      {
        LODWORD(v19) = 2 * (_DWORD)v13;
        memmove((char *)v12 + 2 * v9, v11, v19);
      }
      if ( this == a3 )
      {
        v14 = a4;
        if ( a4 )
          v14 = v9 + a4;
        if ( (unsigned int)this[5] < 8 )
          v15 = this;
        else
          v15 = (const void **)*this;
        if ( (unsigned int)this[5] < 8 )
          v16 = this;
        else
          v16 = (void *)*this;
        LODWORD(v19) = 2 * v9;
        memmove(v16, (char *)v15 + 2 * v14, v19);
      }
      else
      {
        if ( (unsigned int)a3[5] >= 8 )
          v5 = (const void **)*a3;
        if ( (unsigned int)this[5] < 8 )
          v17 = this;
        else
          v17 = (void *)*this;
        LODWORD(v19) = 2 * v9;
        memcpy(v17, (char *)v5 + 2 * a4, v19);
      }
      std::wstring::_Eos(this, v20);
    }
  }
  return this;
}
