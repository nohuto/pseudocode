/*
 * XREFs of ?DigitGen@internal@rapidjson@@YAXAEBUDiyFp@12@0_KPEADPEAH3@Z @ 0x1800A6744
 * Callers:
 *     ?Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z @ 0x1800AA22C (-Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall rapidjson::internal::DigitGen(
        rapidjson::internal *this,
        const struct rapidjson::internal::DiyFp *a2,
        unsigned __int64 a3,
        rapidjson::internal *a4,
        char *a5,
        int *a6,
        int *a7)
{
  int v7; // r14d
  unsigned __int64 v10; // r12
  __int64 v11; // r9
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rbx
  int v14; // r10d
  __int64 v15; // r11
  unsigned int v16; // r8d
  unsigned int v17; // eax
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  __int64 v21; // rax
  int v22; // r10d
  unsigned __int64 v23; // r11

  v7 = -*((_DWORD *)a2 + 2);
  v10 = *(_QWORD *)a2 - *(_QWORD *)this;
  v11 = *(_QWORD *)a2 >> -*((_BYTE *)a2 + 8);
  v12 = 1LL << -*((_BYTE *)a2 + 8);
  v13 = *(_QWORD *)a2 & (v12 - 1);
  if ( (unsigned int)v11 >= 0xA )
  {
    if ( (unsigned int)v11 >= 0x64 )
    {
      if ( (unsigned int)v11 >= 0x3E8 )
      {
        if ( (unsigned int)v11 >= 0x2710 )
        {
          if ( (unsigned int)v11 >= 0x186A0 )
          {
            if ( (unsigned int)v11 >= 0xF4240 )
            {
              if ( (unsigned int)v11 >= 0x989680 )
                v14 = 9 - ((unsigned int)v11 < 0x5F5E100);
              else
                v14 = 7;
            }
            else
            {
              v14 = 6;
            }
          }
          else
          {
            v14 = 5;
          }
        }
        else
        {
          v14 = 4;
        }
      }
      else
      {
        v14 = 3;
      }
    }
    else
    {
      v14 = 2;
    }
  }
  else
  {
    v14 = 1;
  }
  v15 = 0LL;
  *(_DWORD *)a5 = 0;
  do
  {
    LOBYTE(v16) = 0;
    switch ( v14 )
    {
      case 1:
        v16 = v11;
        LODWORD(v11) = 0;
LABEL_36:
        if ( v16 )
          goto LABEL_39;
        break;
      case 2:
        v16 = (unsigned int)v11 / 0xA;
        v17 = -10 * ((unsigned int)v11 / 0xA);
        goto LABEL_27;
      case 3:
        v16 = (unsigned int)v11 / 0x64;
        v17 = -100 * ((unsigned int)v11 / 0x64);
        goto LABEL_27;
      case 4:
        v16 = (unsigned int)v11 / 0x3E8;
        v17 = -1000 * ((unsigned int)v11 / 0x3E8);
        goto LABEL_27;
      case 5:
        v16 = (unsigned int)v11 / 0x2710;
        v17 = -10000 * ((unsigned int)v11 / 0x2710);
        goto LABEL_27;
      case 6:
        v16 = (unsigned int)v11 / 0x186A0;
        v17 = -100000 * ((unsigned int)v11 / 0x186A0);
        goto LABEL_27;
      case 7:
        v16 = (unsigned int)v11 / 0xF4240;
        v17 = -1000000 * ((unsigned int)v11 / 0xF4240);
        goto LABEL_27;
      case 8:
        v16 = (unsigned int)v11 / 0x989680;
        v17 = -10000000 * ((unsigned int)v11 / 0x989680);
        goto LABEL_27;
      case 9:
        v16 = (unsigned int)v11 / 0x5F5E100;
        v17 = -100000000 * ((unsigned int)v11 / 0x5F5E100);
LABEL_27:
        LODWORD(v11) = v17 + v11;
        goto LABEL_36;
    }
    if ( !*(_DWORD *)a5 )
    {
      v18 = 0LL;
      goto LABEL_40;
    }
LABEL_39:
    v19 = *(int *)a5;
    v18 = (unsigned int)(v19 + 1);
    *((_BYTE *)a4 + v19) = v16 + 48;
    *(_DWORD *)a5 = v18;
LABEL_40:
    --v14;
    if ( v13 + ((unsigned __int64)(unsigned int)v11 << v7) <= a3 )
    {
      v13 += (unsigned __int64)(unsigned int)v11 << v7;
      v23 = v10;
      *a6 += v14;
      v12 = `rapidjson::internal::DigitGen'::`2'::kPow10[v14] << v7;
      goto LABEL_51;
    }
  }
  while ( v14 > 0 );
  do
  {
    v20 = 10 * v13;
    a3 *= 10LL;
    if ( (unsigned __int8)(v20 >> v7) || (_DWORD)v18 )
    {
      v21 = (int)v18;
      v18 = (unsigned int)(v18 + 1);
      *(_DWORD *)a5 = v18;
      *((_BYTE *)a4 + v21) = (v20 >> v7) + 48;
    }
    else
    {
      v18 = *(unsigned int *)a5;
    }
    v13 = (v12 - 1) & v20;
    --v14;
  }
  while ( v13 >= a3 );
  *a6 += v14;
  v22 = -v14;
  if ( v22 < 20 )
    v15 = `rapidjson::internal::DigitGen'::`2'::kPow10[v22];
  v23 = v10 * v15;
LABEL_51:
  rapidjson::internal::GrisuRound(a4, (char *)v18, a3, v13, v12, v23, (unsigned __int64)a7);
}
