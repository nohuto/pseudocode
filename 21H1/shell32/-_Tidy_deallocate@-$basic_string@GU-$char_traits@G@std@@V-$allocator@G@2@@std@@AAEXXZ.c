/*
 * XREFs of ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEXXZ @ 0x69988172
 * Callers:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x6997B73E (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ??1WifiSetting@@QAE@XZ @ 0x6997B93E (--1WifiSetting@@QAE@XZ.c)
 *     ?IsRemovableDevicePathHelper@@YGJPBG@Z @ 0x69987DAF (-IsRemovableDevicePathHelper@@YGJPBG@Z.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ @ 0x6999ECE0 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __thiscall std::wstring::_Tidy_deallocate(_DWORD *this)
{
  unsigned int v2; // ecx
  _DWORD *v3; // eax
  int result; // eax

  v2 = this[5];
  if ( v2 >= 8 )
  {
    v3 = (_DWORD *)*this;
    if ( 2 * v2 + 2 >= 0x1000 )
    {
      if ( (unsigned int)v3 - *(v3 - 1) - 4 > 0x1F )
        __invalid_parameter_noinfo_noreturn();
      v3 = (_DWORD *)*(v3 - 1);
    }
    operator delete(v3);
  }
  this[4] = 0;
  result = 0;
  this[5] = 7;
  *(_WORD *)this = 0;
  return result;
}
