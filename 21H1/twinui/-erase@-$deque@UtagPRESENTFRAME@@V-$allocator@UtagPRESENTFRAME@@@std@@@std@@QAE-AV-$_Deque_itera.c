/*
 * XREFs of ?erase@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QAE?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@0@Z @ 0x10277550
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?_Adopt@_Iterator_base12@std@@QAEXPBU_Container_base12@2@@Z @ 0x100A90A5 (-_Adopt@_Iterator_base12@std@@QAEXPBU_Container_base12@2@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_Move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YG?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00@Z @ 0x1026A50B (--$_Move@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@.c)
 *     ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YG?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00@Z @ 0x1026A5E0 (--$_Move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QAE@ABV01@@Z @ 0x1026BA2C (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@s.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QBE?AV01@H@Z @ 0x1026C572 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QB.c)
 */

std::_Iterator_base12 *__thiscall std::deque<tagPRESENTFRAME>::erase(
        int this,
        std::_Iterator_base12 *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        int a7,
        int a8)
{
  int v9; // edi
  int v10; // ebx
  int v11; // esi
  int v12; // esi
  int v13; // edi
  struct std::_Container_base12 *v14; // ebx
  int v15; // esi
  int v16; // eax
  int v17; // ecx
  int v18; // esi
  int v19; // eax
  int v20; // esi
  int v22; // [esp-24h] [ebp-74h] BYREF
  int v23; // [esp-20h] [ebp-70h]
  int v24; // [esp-1Ch] [ebp-6Ch]
  int v25; // [esp-18h] [ebp-68h] BYREF
  int v26; // [esp-14h] [ebp-64h]
  int v27; // [esp-10h] [ebp-60h]
  char v28; // [esp-Ch] [ebp-5Ch] BYREF
  int v29; // [esp-8h] [ebp-58h]
  struct std::_Container_base12 *v30; // [esp-4h] [ebp-54h]
  _BYTE v31[8]; // [esp+10h] [ebp-40h] BYREF
  int v32; // [esp+18h] [ebp-38h]
  int v33; // [esp+1Ch] [ebp-34h] BYREF
  int v34; // [esp+20h] [ebp-30h]
  int v35; // [esp+24h] [ebp-2Ch]
  _DWORD v36[4]; // [esp+28h] [ebp-28h] BYREF
  unsigned int v37; // [esp+38h] [ebp-18h]
  int v38; // [esp+3Ch] [ebp-14h]
  struct std::_Container_base12 *v39; // [esp+40h] [ebp-10h]
  int v40; // [esp+4Ch] [ebp-4h]

  v39 = (struct std::_Container_base12 *)this;
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
    (std::_Iterator_base12 *)&v33,
    (int)&a3);
  v9 = v35;
  v36[0] = 0;
  v36[1] = 0;
  v40 = 0;
  std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)v36, (const struct std::_Container_base12 *)this);
  v40 = -1;
  v36[2] = v9;
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
    (std::_Iterator_base12 *)v31,
    (int)&a6);
  v10 = v32;
  v33 = 0;
  v34 = 0;
  std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)&v33, (const struct std::_Container_base12 *)this);
  v30 = v39;
  v11 = *(_DWORD *)(this + 12);
  v35 = v10;
  std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)v31, v39);
  v37 = v9 - v11;
  v38 = v10 - v9;
  v30 = v39;
  v12 = *((_DWORD *)v39 + 4);
  v13 = *((_DWORD *)v39 + 3);
  std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)v31, v39);
  if ( v37 >= v12 + v13 - v10 )
  {
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
      (std::_Iterator_base12 *)&v28,
      (int)v36);
    v14 = v39;
    v40 = 2;
    v18 = *((_DWORD *)v39 + 3) + *((_DWORD *)v39 + 4);
    v25 = 0;
    v26 = 0;
    std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)&v25, v39);
    v27 = v18;
    LOBYTE(v40) = 3;
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
      (std::_Iterator_base12 *)&v22,
      (int)&v33);
    v40 = -1;
    std::_Move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>>(
      v31,
      v22,
      v23,
      v24,
      v25,
      v26,
      v27,
      v28,
      v29,
      (int)v30);
    v19 = v38;
    if ( v38 )
    {
      v17 = *((_DWORD *)v14 + 4);
      do
      {
        if ( v17 )
        {
          if ( !--v17 )
            *((_DWORD *)v14 + 3) = 0;
        }
        --v19;
      }
      while ( v19 );
      goto LABEL_16;
    }
  }
  else
  {
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
      (std::_Iterator_base12 *)&v28,
      (int)&v33);
    v40 = 1;
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
      (std::_Iterator_base12 *)&v25,
      (int)v36);
    v14 = v39;
    v15 = *((_DWORD *)v39 + 3);
    v22 = 0;
    v23 = 0;
    std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)&v22, v39);
    v40 = -1;
    std::_Move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>>(
      v31,
      v22,
      v23,
      v15,
      v25,
      v26,
      v27,
      v28,
      v29,
      (int)v30);
    v16 = v38;
    if ( v38 )
    {
      v17 = *((_DWORD *)v14 + 4);
      do
      {
        if ( v17 )
        {
          if ( --v17 )
            ++*((_DWORD *)v14 + 3);
          else
            *((_DWORD *)v14 + 3) = 0;
        }
        --v16;
      }
      while ( v16 );
LABEL_16:
      *((_DWORD *)v14 + 4) = v17;
    }
  }
  v20 = *((_DWORD *)v14 + 3);
  v33 = 0;
  v34 = 0;
  std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)&v33, v14);
  v35 = v20;
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::operator+(&v33, a2, v37);
  return a2;
}
