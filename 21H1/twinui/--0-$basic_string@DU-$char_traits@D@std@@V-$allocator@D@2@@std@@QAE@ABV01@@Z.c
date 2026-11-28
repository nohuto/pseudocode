/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@ABV01@@Z @ 0x100C87BF
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YG?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@ABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x100C814F (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ?push_front@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAEXABU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x100C8303 (-push_front@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@s.c)
 *     ??0invalid_operation@pplx@@QAE@ABV01@@Z @ 0x10137E80 (--0invalid_operation@pplx@@QAE@ABV01@@Z.c)
 *     ??0task_canceled@pplx@@QAE@ABV01@@Z @ 0x10137F10 (--0task_canceled@pplx@@QAE@ABV01@@Z.c)
 *     ??0Exception@bond@@QAE@ABV01@@Z @ 0x10297D00 (--0Exception@bond@@QAE@ABV01@@Z.c)
 *     ??0SerializableExceptionBase@bond@@QAE@ABU01@@Z @ 0x10298110 (--0SerializableExceptionBase@bond@@QAE@ABU01@@Z.c)
 *     ??0Metadata@bond@@QAE@ABU01@@Z @ 0x103F3754 (--0Metadata@bond@@QAE@ABU01@@Z.c)
 *     ??0Variant@bond@@QAE@ABU01@@Z @ 0x103F3878 (--0Variant@bond@@QAE@ABU01@@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXII@Z @ 0x100C88E6 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXII@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXI@Z @ 0x101C8B23 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXI@Z.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B3E (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@I@Z @ 0x101C8C03 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@I@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@II@Z @ 0x101C8C25 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@II@Z.c)
 */

_DWORD *__thiscall std::string::string(_DWORD *this, _DWORD *Src)
{
  _DWORD *v2; // ebx
  unsigned int v4; // edi
  void *v5; // eax
  _DWORD *v6; // eax
  size_t v8; // [esp-4h] [ebp-10h]

  v2 = Src;
  this[5] = 15;
  this[4] = 0;
  *(_BYTE *)this = 0;
  v4 = Src[4];
  if ( this == Src )
  {
    std::string::erase(Src[4]);
    std::string::erase(0, 0);
    return this;
  }
  if ( v4 == -1 )
    std::wstring::_Xlen(this);
  if ( this[5] < v4 )
  {
    std::string::_Copy(v4, 0);
    goto LABEL_14;
  }
  if ( !v4 )
  {
    std::string::_Eos(0);
LABEL_14:
    if ( !v4 )
      return this;
  }
  if ( Src[5] >= 0x10u )
    v2 = (_DWORD *)*Src;
  if ( this[5] >= 0x10u )
    v5 = (void *)*this;
  else
    v5 = this;
  LODWORD(v8) = v4;
  memcpy(v5, v2, v8);
  this[4] = v4;
  if ( this[5] >= 0x10u )
    v6 = (_DWORD *)*this;
  else
    v6 = this;
  *((_BYTE *)v6 + v4) = 0;
  return this;
}
