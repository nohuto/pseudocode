/*
 * XREFs of ?_Assign_rv@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX$$QAV12@@Z @ 0x1024DFD0
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@$$QAV01@@Z @ 0x1024BDC7 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@$$QAV01@@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV01@$$QAV01@@Z @ 0x1024C058 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV01@$$QAV01@@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __thiscall std::string::_Assign_rv(_DWORD *this, _DWORD *Src)
{
  int result; // eax
  size_t v4; // [esp-4h] [ebp-Ch]

  if ( Src[5] >= 0x10u )
  {
    *this = *Src;
    *Src = 0;
  }
  else if ( Src[4] != -1 )
  {
    LODWORD(v4) = Src[4] + 1;
    memmove(this, Src, v4);
  }
  this[4] = Src[4];
  result = Src[5];
  this[5] = result;
  Src[4] = 0;
  Src[5] = 15;
  *(_BYTE *)Src = 0;
  return result;
}
