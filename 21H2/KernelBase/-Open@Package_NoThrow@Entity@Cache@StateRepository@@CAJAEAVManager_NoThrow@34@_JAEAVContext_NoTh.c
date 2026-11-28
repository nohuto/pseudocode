/*
 * XREFs of ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x18000EEA0
 * Callers:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000EA5C (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18000F3F0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::Open(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        struct StateRepository::Cache::Context_NoThrow *a3,
        bool *a4)
{
  _BYTE *v6; // rdi
  __int64 v7; // rdx
  const wchar_t *v8; // r14
  __int64 v9; // r9
  __int64 v10; // r15
  __int64 v11; // rsi
  const wchar_t *v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  __int64 v15; // r8
  signed int v16; // ebx
  __int64 v17; // rcx
  _WORD *v18; // rax
  __int64 v19; // rax
  _WORD *v20; // rcx
  __int64 i; // rdx
  _WORD *v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  _BYTE *v28; // rcx
  _BYTE *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  _BYTE *v34; // rcx
  wchar_t *v35; // rax
  __int64 v36; // rdx
  wchar_t v37; // cx
  __int64 v38; // rdx
  unsigned __int64 Value; // [rsp+20h] [rbp-E0h]
  int Valuea; // [rsp+20h] [rbp-E0h]
  _BYTE *v42; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v43[512]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v44; // [rsp+238h] [rbp+138h]
  __int64 v45; // [rsp+240h] [rbp+140h]
  void *Src; // [rsp+248h] [rbp+148h]
  wchar_t Buffer[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v48; // [rsp+258h] [rbp+158h] BYREF
  char v49; // [rsp+260h] [rbp+160h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  Value = a2;
  memset_0(&v42, 0, 0x208uLL);
  v6 = v43;
  v7 = 256LL;
  v44 = 0LL;
  v8 = L"Package\\Data\\";
  v45 = 256LL;
  v9 = 0LL;
  Src = v43;
  v10 = 0LL;
  v11 = 0LL;
  v12 = L"Package\\Data\\";
  do
  {
    if ( (unsigned __int64)++v10 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL,
        Value);
      v16 = -2147024809;
      goto LABEL_57;
    }
    v13 = v11 + 1;
    if ( *v12 != 94 )
      v13 = v11;
    ++v12;
    v11 = v13;
  }
  while ( *v12 );
  v14 = v10 + v13 + 1;
  if ( v14 <= 0x100 )
    goto LABEL_7;
  v30 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v14);
  v6 = v30;
  if ( !v30 )
  {
    v16 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL,
      Value);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x136,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL,
      Valuea);
    goto LABEL_57;
  }
  memcpy_0(v30, Src, 2 * v45);
  v34 = v42;
  v42 = v6;
  if ( v34 )
  {
    SRCache_Free(v34, v31, v32, v33);
    v6 = v42;
  }
  v9 = v44;
  v7 = v14;
  Src = v6;
  v45 = v14;
LABEL_7:
  if ( v11 )
  {
    v35 = (wchar_t *)&v6[2 * v9];
    if ( v10 )
    {
      v36 = v10;
      do
      {
        v37 = *v8;
        if ( *v8 == 94 )
        {
          *v35++ = 94;
          v37 = *v8;
        }
        *v35 = v37;
        ++v8;
        ++v35;
        --v36;
      }
      while ( v36 );
    }
    *v35 = 0;
    goto LABEL_24;
  }
  v15 = 2147483646LL;
  v16 = 0;
  if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
    v16 = -2147024809;
  if ( v16 < 0 )
    goto LABEL_43;
  v17 = v7;
  v18 = v6;
  do
  {
    if ( !*v18 )
      break;
    ++v18;
    --v17;
  }
  while ( v17 );
  v16 = v17 == 0 ? 0x80070057 : 0;
  if ( v17 )
    v19 = v7 - v17;
  else
LABEL_43:
    v19 = 0LL;
  if ( v16 >= 0 )
  {
    v20 = &v6[2 * v19];
    for ( i = v7 - v19; i; --i )
    {
      if ( !v15 )
        break;
      if ( !*v8 )
        break;
      *v20++ = *v8++;
      --v15;
    }
    v22 = v20 - 1;
    if ( i )
      v22 = v20;
    *v22 = 0;
    v16 = i == 0 ? 0x8007007A : 0;
    if ( i )
    {
LABEL_24:
      v44 += v10;
      v16 = 0;
      goto LABEL_25;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x139,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)(unsigned int)v16,
    Value);
LABEL_25:
  if ( v16 >= 0 )
  {
    if ( _ui64tow_s(Value, Buffer, 0x11uLL, 16) )
    {
      v16 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x166,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8000FFFFLL,
        Value);
    }
    else
    {
      v16 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v42, Buffer);
      if ( v16 >= 0 )
      {
        *(_QWORD *)Buffer = a3;
        v48 = 0LL;
        v23 = *(_QWORD *)a1;
        v49 = 1;
        v16 = SRCacheContext_Open(v23, Src, 0LL, &v48);
        if ( v49 )
        {
          v24 = *(__int64 **)Buffer;
          v27 = **(_QWORD **)Buffer;
          **(_QWORD **)Buffer = v48;
          if ( v27 )
            SRCacheContext_Close(v27);
        }
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x161,
            (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
            (const char *)(unsigned int)v16,
            Value);
        }
        else
        {
          v16 = 0;
          *a4 = *(_QWORD *)a3 != 0LL;
        }
        if ( v16 >= 0 )
        {
          v16 = 0;
          goto LABEL_35;
        }
        v38 = 929LL;
        goto LABEL_55;
      }
    }
    v38 = 928LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v16,
      Value);
    goto LABEL_35;
  }
LABEL_57:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39F,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    (const char *)(unsigned int)v16,
    Value);
LABEL_35:
  v28 = v42;
  v42 = 0LL;
  if ( v28 )
    SRCache_Free(v28, v24, v25, v26);
  return (unsigned int)v16;
}
