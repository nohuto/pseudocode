/*
 * XREFs of sub_18012B668 @ 0x18012B668
 * Callers:
 *     sub_18012BA64 @ 0x18012BA64 (sub_18012BA64.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012B4F4 @ 0x18012B4F4 (sub_18012B4F4.c)
 *     sub_18012B8D0 @ 0x18012B8D0 (sub_18012B8D0.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXU_Mutex_count_pair@?A0xd833279a@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18012BCA4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAXU_Mutex_count.c)
 *     sub_18012C2BC @ 0x18012C2BC (sub_18012C2BC.c)
 */

_QWORD *__fastcall sub_18012B668(__int64 *a1, _QWORD *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v6; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *result; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  _QWORD *v20; // rdi
  int v21; // [rsp+20h] [rbp-68h]
  _QWORD *v22; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v23; // [rsp+40h] [rbp-48h] BYREF

  v6 = a3;
  v22 = a5;
  v9 = (_QWORD *)*a1;
  if ( !a1[1] )
  {
    try
    {
      LOBYTE(a3) = 1;
      sub_18012B4F4(a1, a2, a3, v9, v21, a5);
      result = a2;
    }
    catch ( ... )
    {
      sub_18012C1C8(v10, v22);
      throw;
    }
    return result;
  }
  if ( a3 == *v9 )
  {
    if ( (int)sub_18012C2BC(a4, a3 + 32) < 0 )
    {
      LOBYTE(v11) = 1;
      sub_18012B4F4(a1, a2, v11, (_QWORD *)v6, v21, a5);
      return a2;
    }
    goto LABEL_32;
  }
  if ( (_QWORD *)a3 == v9 )
  {
    v13 = (_QWORD *)v9[2];
    if ( (int)sub_18012C2BC(v13 + 4, a4) < 0 )
    {
      sub_18012B4F4(a1, a2, 0LL, v13, v21, a5);
      return a2;
    }
    goto LABEL_32;
  }
  if ( (int)sub_18012C2BC(a4, a3 + 32) < 0 )
  {
    v14 = v6;
    if ( *(_BYTE *)(v6 + 25) )
    {
      v14 = *(_QWORD *)(v6 + 16);
    }
    else
    {
      v15 = *(_QWORD *)v6;
      if ( *(_BYTE *)(*(_QWORD *)v6 + 25LL) )
      {
        v16 = *(_QWORD *)(v6 + 8);
        v17 = v6;
        if ( !*(_BYTE *)(v16 + 25) )
        {
          v18 = v6;
          do
          {
            v17 = v18;
            if ( v18 != *(_QWORD *)v16 )
              break;
            v14 = v16;
            v16 = *(_QWORD *)(v16 + 8);
            v18 = v14;
            v17 = v14;
          }
          while ( !*(_BYTE *)(v16 + 25) );
        }
        if ( !*(_BYTE *)(v14 + 25) )
        {
          v14 = v16;
          v17 = v16;
        }
LABEL_20:
        if ( (int)sub_18012C2BC(v17 + 32, a4) < 0 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v14 + 16) + 25LL) )
          {
            sub_18012B4F4(a1, a2, 0LL, (_QWORD *)v14, v21, a5);
          }
          else
          {
            LOBYTE(v19) = 1;
            sub_18012B4F4(a1, a2, v19, (_QWORD *)v6, v21, a5);
          }
          return a2;
        }
        goto LABEL_25;
      }
      do
      {
        v14 = v15;
        v15 = *(_QWORD *)(v15 + 16);
      }
      while ( !*(_BYTE *)(v15 + 25) );
    }
    v17 = v14;
    goto LABEL_20;
  }
LABEL_25:
  if ( (int)sub_18012C2BC(v6 + 32, a4) >= 0
    || (v23 = (_QWORD *)v6,
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>,std::_Iterator_base0>::operator++(&v23),
        v20 = v23,
        v23 != (_QWORD *)*a1)
    && (int)sub_18012C2BC(a4, v23 + 4) >= 0 )
  {
LABEL_32:
    *a2 = *(_QWORD *)sub_18012B8D0((_DWORD)a1, (unsigned int)&v22, v11, a4, (__int64)a5);
    return a2;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v6 + 16) + 25LL) )
  {
    sub_18012B4F4(a1, a2, 0LL, (_QWORD *)v6, v21, a5);
  }
  else
  {
    LOBYTE(v11) = 1;
    sub_18012B4F4(a1, a2, v11, v20, v21, a5);
  }
  return a2;
}
