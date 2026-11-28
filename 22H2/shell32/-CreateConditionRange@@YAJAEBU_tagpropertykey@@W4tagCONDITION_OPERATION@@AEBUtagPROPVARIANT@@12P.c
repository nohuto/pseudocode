/*
 * XREFs of ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x1801DFC40
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x1801E227C (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     ?CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@2300PEAPEAUIFilterCondition@@@Z @ 0x18025FF38 (-CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPV.c)
 *     ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802622C0 (-OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E1490 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E1640 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SemanticTypeIsNamedEntity@@YAHPEBG@Z @ 0x1801E1C2C (-SemanticTypeIsNamedEntity@@YAHPEBG@Z.c)
 *     ?WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z @ 0x1801E1F68 (-WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z.c)
 */

__int64 __fastcall CreateConditionRange(
        const struct _tagpropertykey *a1,
        enum tagCONDITION_OPERATION a2,
        struct tagPROPVARIANT *a3,
        enum tagCONDITION_OPERATION a4,
        PROPVARIANT *a5,
        const unsigned __int16 *lpString1,
        unsigned __int16 *a7,
        struct ICondition **a8)
{
  enum tagCONDITION_OPERATION v8; // esi
  HRESULT Instance; // ebx
  const unsigned __int16 *v11; // rsi
  const unsigned __int16 *v12; // rdx
  struct ICondition *v13; // rcx
  unsigned __int16 *v14; // rdx
  __int64 v15; // r8
  signed __int64 v16; // r9
  unsigned __int16 v17; // ax
  unsigned __int16 *v18; // rax
  unsigned __int16 *v22; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT *propvarIn; // [rsp+70h] [rbp-90h]
  struct IConditionFactory2 *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct tagPROPVARIANT v25; // [rsp+80h] [rbp-80h] BYREF
  struct ICondition *v26; // [rsp+98h] [rbp-68h] BYREF
  void *v27; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v28[1024]; // [rsp+B0h] [rbp-50h] BYREF

  v8 = a4;
  *a8 = 0LL;
  propvarIn = a3;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    if ( lpString1 && (unsigned int)SemanticTypeIsNamedEntity(lpString1) )
    {
      v11 = L"[";
      v12 = L"[";
      if ( a2 != COP_GREATERTHANOREQUAL )
        v12 = L"(";
      Instance = WritePropVariantForNamedEntity(propvarIn, v12, L"|", v28, 0x400uLL, &v22, (unsigned __int64 *)&v26);
      if ( Instance >= 0 )
      {
        if ( a5->vt )
        {
          if ( a4 != COP_LESSTHANOREQUAL )
            v11 = L"(";
          Instance = WritePropVariantForNamedEntity(a5, v11, L"|F", v22, (unsigned __int64)v26, 0LL, 0LL);
        }
        else
        {
          v13 = v26;
          Instance = 0;
          if ( (unsigned __int64)&v26[-1].lpVtbl + 7 > 0x7FFFFFFE )
            Instance = -2147024809;
          if ( Instance < 0 )
          {
            if ( v26 )
              *v22 = 0;
          }
          else
          {
            v14 = v22;
            if ( v26 )
            {
              v15 = 2147483646LL - (_QWORD)v26;
              v16 = (char *)L"+F" - (char *)v22;
              do
              {
                if ( !(struct ICondition *)((char *)v13 + v15) )
                  break;
                v17 = *(unsigned __int16 *)((char *)v14 + v16);
                if ( !v17 )
                  break;
                *v14++ = v17;
                v13 = (struct ICondition *)((char *)v13 - 1);
              }
              while ( v13 );
            }
            v18 = v14 - 1;
            if ( v13 )
              v18 = v14;
            Instance = v13 == 0LL ? 0x8007007A : 0;
            *v18 = 0;
          }
        }
        if ( Instance >= 0 )
        {
          v25.vt = 31;
          v25.hVal.QuadPart = (LONGLONG)v28;
          Instance = SHCreateLeafConditionEx(
                       a1,
                       COP_IMPLICIT,
                       &v25,
                       lpString1,
                       &pszStart,
                       0LL,
                       0LL,
                       0LL,
                       ppv,
                       &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                       (void **)&v26);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, struct ICondition *, __int64, _QWORD, GUID *, struct ICondition **))ppv->lpVtbl->ResolveCondition)(
                         ppv,
                         v26,
                         1LL,
                         0LL,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         a8);
            ((void (__fastcall *)(struct ICondition *))v26->lpVtbl->Release)(v26);
          }
        }
      }
      v8 = a4;
    }
    if ( !*a8 )
    {
      Instance = SHCreateLeafConditionEx(
                   a1,
                   a2,
                   propvarIn,
                   lpString1,
                   a7,
                   0LL,
                   0LL,
                   0LL,
                   ppv,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   (void **)&v26);
      if ( Instance >= 0 )
      {
        Instance = SHCreateLeafConditionEx(
                     a1,
                     v8,
                     a5,
                     lpString1,
                     a7,
                     0LL,
                     0LL,
                     0LL,
                     ppv,
                     &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                     &v27);
        if ( Instance >= 0 )
        {
          Instance = SHCombineMultipleConditionsEx(
                       CT_AND_CONDITION,
                       &v26,
                       2u,
                       ppv,
                       &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                       (void **)a8);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
        }
        ((void (__fastcall *)(struct ICondition *))v26->lpVtbl->Release)(v26);
      }
    }
    ((void (__fastcall *)(struct IConditionFactory2 *))ppv->lpVtbl->Release)(ppv);
  }
  return (unsigned int)Instance;
}
