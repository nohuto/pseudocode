/*
 * XREFs of sub_18013DC18 @ 0x18013DC18
 * Callers:
 *     sub_18013DF50 @ 0x18013DF50 (sub_18013DF50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18013F01C @ 0x18013F01C (sub_18013F01C.c)
 *     sub_180146428 @ 0x180146428 (sub_180146428.c)
 *     sub_1801466CC @ 0x1801466CC (sub_1801466CC.c)
 *     sub_180146D64 @ 0x180146D64 (sub_180146D64.c)
 *     sub_180147038 @ 0x180147038 (sub_180147038.c)
 *     sub_18014755C @ 0x18014755C (sub_18014755C.c)
 *     sub_1801485E4 @ 0x1801485E4 (sub_1801485E4.c)
 */

HRESULT __fastcall sub_18013DC18(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rax
  HRESULT result; // eax
  unsigned __int64 v9; // rdx
  __int64 v10; // rdx
  char v11; // al
  _WORD v12[8]; // [rsp+20h] [rbp-59h] BYREF
  __int16 v13; // [rsp+30h] [rbp-49h] BYREF
  __int64 v14; // [rsp+38h] [rbp-41h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v16[64]; // [rsp+58h] [rbp-21h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  if ( !*(_BYTE *)(a1 + 25) )
  {
    v6 = *(_QWORD *)(a1 + 136);
    if ( v6 )
    {
      v7 = 4 * v6;
    }
    else
    {
      *(_BYTE *)(a1 + 32) = 1;
      v7 = 4LL;
    }
    if ( *(_DWORD *)(v7 + a1 + 32) != 1 && *(int *)(a1 + 8) >= 0 )
      *(_DWORD *)(a1 + 8) = -2147023267;
    v12[0] = 0;
    sub_1801466CC(*(_QWORD *)a1, v12, 2LL);
    v4 = v12[0];
    v5 = v12[0];
  }
  result = sub_180146428(a2);
  if ( v5 )
  {
    do
    {
      --v4;
      v13 = 0;
      v14 = 0LL;
      memset(&pvar, 0, sizeof(pvar));
      memset(v16, 0, sizeof(v16));
      sub_1801485E4(a1);
      sub_180147038(a1, &v13);
      sub_180146D64(a1);
      v9 = a2[1];
      if ( a2[2] < v9 )
      {
        v11 = 1;
      }
      else
      {
        if ( v9 )
          v10 = 2 * v9;
        else
          v10 = 10LL;
        v11 = sub_18014755C(a2, v10);
      }
      if ( v11 )
        sub_18013F01C(*a2 + 104LL * a2[2]++, &v13);
      result = PropVariantClear(&pvar);
    }
    while ( v4 );
  }
  return result;
}
