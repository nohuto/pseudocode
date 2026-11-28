/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IG@Z @ 0x69988239
 * Callers:
 *     ?IsRemovableDevicePathHelper@@YGJPBG@Z @ 0x69987DAF (-IsRemovableDevicePathHelper@@YGJPBG@Z.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEAAV01@IV_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@Z @ 0x699878E8 (--$_Reallocate_grow_by@V_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@-$basic_string@GU-$char_tr.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEPBGXZ @ 0x6998814B (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEPBGXZ.c)
 */

void **__thiscall std::wstring::append(int this, unsigned int a2, int a3)
{
  int v3; // edi
  int v4; // ebx
  _DWORD *v5; // eax
  int v6; // edx
  char *v7; // edi
  char *v8; // edi
  int i; // ecx
  int v11; // [esp+8h] [ebp-4h]

  v3 = *(_DWORD *)(this + 16);
  if ( a2 > *(_DWORD *)(this + 20) - v3 )
  {
    LOBYTE(v11) = 0;
    return std::wstring::_Reallocate_grow_by<_lambda_2b70dce17ee1239412236ff821cd936e_,unsigned int,unsigned short>(
             (void **)this,
             a2,
             v11,
             a2,
             this);
  }
  else
  {
    v4 = v3 + a2;
    *(_DWORD *)(this + 16) = v3 + a2;
    v5 = std::wstring::c_str((_DWORD *)this);
    v7 = (char *)v5 + 2 * v3;
    if ( a2 )
    {
      memset(v7, 0, 4 * (a2 >> 1));
      v8 = &v7[4 * (a2 >> 1)];
      for ( i = a2 & 1; i; --i )
      {
        *(_WORD *)v8 = 0;
        v8 += 2;
      }
    }
    *((_WORD *)v5 + v4) = 0;
    return (void **)v6;
  }
}
