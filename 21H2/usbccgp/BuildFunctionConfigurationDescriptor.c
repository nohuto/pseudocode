/*
 * XREFs of BuildFunctionConfigurationDescriptor @ 0x1C0009850
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B00 (DispatchPdoUrb.c)
 * Callees:
 *     WPP_RECORDER_SF__HEX_ @ 0x1C0009B60 (WPP_RECORDER_SF__HEX_.c)
 *     memmove @ 0x1C0010000 (memmove.c)
 */

__int64 __fastcall BuildFunctionConfigurationDescriptor(__int64 a1, void *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdi
  unsigned __int16 v8; // r14
  unsigned int v9; // eax
  unsigned __int64 v10; // r12
  unsigned __int8 ***v11; // r9
  __int64 v12; // r10
  unsigned __int8 *v13; // rax
  _BYTE *v14; // r8
  __int64 v15; // rdx
  _QWORD *Pool2; // rax
  _QWORD *v17; // r13
  unsigned int v18; // ebx
  char *v19; // rbp
  __int64 v20; // r15
  char v21; // al
  unsigned __int16 v22; // di
  unsigned int v23; // eax
  unsigned __int8 *v24; // rsi
  unsigned __int8 *v25; // rbx
  __int64 v26; // rcx
  char v27; // cl
  char v28; // cl
  unsigned int v29; // eax
  int v30; // edx
  int v31; // r8d
  __int64 v32; // rcx
  __int64 v34; // [rsp+30h] [rbp-68h]
  _QWORD v35[3]; // [rsp+40h] [rbp-58h] BYREF

  v4 = *(_QWORD *)(a1 + 232);
  v5 = a1;
  v6 = *(_QWORD *)(a1 + 240);
  v35[0] = v6;
  v34 = v4;
  if ( a3 >= 9 && a2 )
  {
    v7 = *(_QWORD *)(v4 + 56);
    v8 = 9;
    v9 = *(_DWORD *)(v5 + 12);
    v10 = v7 + *(unsigned __int16 *)(v7 + 2);
    if ( v9 )
    {
      v11 = *(unsigned __int8 ****)(v6 + 8);
      v12 = v9;
      do
      {
        v13 = **v11;
        v14 = v13 + 2;
        do
        {
          v15 = *v13;
          if ( (unsigned __int8)v15 < 2u )
            break;
          if ( v13[1] != 11 || (*(_DWORD *)(v4 + 1232) & 2) != 0 )
            v8 += v15;
          v13 += v15;
          if ( (unsigned __int64)v13 >= v10 )
            break;
        }
        while ( v13[1] != 4 || v13[2] == *v14 );
        ++v11;
        --v12;
      }
      while ( v12 );
    }
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, v8, 1130525525LL);
    v17 = Pool2;
    if ( Pool2 )
    {
      if ( v8 < 9u )
      {
LABEL_32:
        v18 = -1073741668;
        *a4 = 0;
      }
      else
      {
        v19 = (char *)Pool2 + 9;
        *Pool2 = *(_QWORD *)v7;
        v20 = 0LL;
        v21 = *(_BYTE *)(v7 + 8);
        v22 = v8 - 9;
        *((_BYTE *)v17 + 8) = v21;
        v23 = *(_DWORD *)(v5 + 12);
        if ( v23 )
        {
          do
          {
            v24 = **(unsigned __int8 ***)(*(_QWORD *)(v35[0] + 8LL) + 8 * v20);
            v25 = v24;
            do
            {
              LOWORD(v26) = *v25;
              if ( (unsigned __int8)v26 < 2u )
                break;
              if ( v25[1] != 11 || (*(_DWORD *)(v34 + 1232) & 2) != 0 )
              {
                if ( v22 < (unsigned __int16)v26 )
                  goto LABEL_32;
                memmove(v19, v25, *v25);
                v26 = *v25;
                v19 += v26;
                v22 -= v26;
              }
              v25 += (unsigned __int8)v26;
              if ( (unsigned __int64)v25 >= v10 )
                break;
            }
            while ( v25[1] != 4 || v25[2] == v24[2] );
            v5 = a1;
            v20 = (unsigned int)(v20 + 1);
            v23 = *(_DWORD *)(a1 + 12);
          }
          while ( (unsigned int)v20 < v23 );
          v4 = v34;
        }
        *((_BYTE *)v17 + 4) = v23;
        *((_WORD *)v17 + 1) = v8;
        if ( *(_BYTE *)(*(_QWORD *)(v5 + 232) + 1370LL) )
        {
          v27 = *((_BYTE *)v17 + 7);
          if ( *(_BYTE *)(*(_QWORD *)(v5 + 384) + 57LL) )
            v28 = v27 | 0x20;
          else
            v28 = v27 & 0xDF;
          *((_BYTE *)v17 + 7) = v28;
        }
        v29 = v8;
        if ( a3 <= v8 )
          v29 = a3;
        *a4 = v29;
        memmove(a2, v17, v29);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v32 = *(_QWORD *)(v4 + 1376);
          v35[1] = *(unsigned __int16 *)a4;
          v35[0] = a2;
          WPP_RECORDER_SF__HEX_(
            v32,
            v30,
            v31,
            24,
            (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
            (__int64)v35);
        }
        v18 = 0;
      }
    }
    else
    {
      v18 = -1073741670;
      *a4 = 0;
    }
    if ( v17 )
      ExFreePoolWithTag(v17, 0x43627355u);
    return v18;
  }
  else
  {
    *a4 = 0;
    return 3221225990LL;
  }
}
