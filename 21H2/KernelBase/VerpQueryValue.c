/*
 * XREFs of VerpQueryValue @ 0x18001D12C
 * Callers:
 *     VerQueryValueW @ 0x180079B40 (VerQueryValueW.c)
 *     VerQueryValueA @ 0x180080C90 (VerQueryValueA.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18001C5D0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 *     VerpCheckBlock32 @ 0x18001D4A4 (VerpCheckBlock32.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 *     VerpQueryValue16 @ 0x1800DE97C (VerpQueryValue16.c)
 */

__int64 __fastcall VerpQueryValue(unsigned __int16 *a1, const CHAR *a2, WCHAR **a3, _DWORD *a4, int a5)
{
  PWCH Buffer; // rbx
  unsigned __int16 *v8; // rdi
  __int64 v9; // r15
  unsigned __int16 *v10; // rsi
  WCHAR v11; // ax
  __int64 v12; // r13
  int v13; // eax
  unsigned int *v14; // rax
  unsigned __int16 *v15; // rdi
  int *v16; // rax
  PVOID SortNode; // rax
  __int64 v18; // rbx
  unsigned int v19; // r13d
  WCHAR *v20; // rsi
  PCHAR *v21; // r15
  int v23; // ebx
  DWORD v24; // ecx
  NTSTATUS v25; // eax
  unsigned int v26; // edx
  __int64 v27; // r8
  int v28; // r9d
  unsigned int v29; // edx
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // esi
  __int64 v33; // rax
  int Length; // ebx
  int v35; // [rsp+50h] [rbp-30h]
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+68h] [rbp-18h] BYREF
  __int64 v38; // [rsp+C0h] [rbp+40h] BYREF
  WCHAR **v39; // [rsp+D0h] [rbp+50h]
  PWCH v40; // [rsp+D8h] [rbp+58h]

  v39 = a3;
  Buffer = (PWCH)a2;
  v8 = a1;
  if ( a4 )
    *a4 = 0;
  if ( a1[2] == 21334 )
    return VerpQueryValue16(a1);
  if ( a1[2] )
    return 0LL;
  if ( !a5 )
  {
    RtlInitAnsiString(&DestinationString, a2);
    v25 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    if ( v25 < 0 )
    {
      v24 = v25;
LABEL_36:
      SetLastError_0(v24);
      return 0LL;
    }
    Buffer = UnicodeString.Buffer;
  }
  if ( (unsigned __int16)(*a1 - 8) > 0x7FF8u )
  {
    v23 = 13;
    goto LABEL_33;
  }
  v9 = -1LL;
LABEL_9:
  while ( *Buffer == 92 )
    ++Buffer;
  v10 = (unsigned __int16 *)VerpCheckBlock32(v8, *v8);
  if ( !v10 )
  {
LABEL_32:
    v23 = 1813;
LABEL_33:
    if ( !a5 )
      RtlFreeUnicodeString(&UnicodeString);
    v24 = v23;
    goto LABEL_36;
  }
  v11 = *Buffer;
  if ( *Buffer )
  {
    v40 = Buffer;
    do
    {
      if ( v11 == 92 )
        break;
      v11 = *++Buffer;
    }
    while ( *Buffer );
    v12 = Buffer - v40;
    v13 = (_DWORD)v8 + *v8;
    v35 = v13;
    while ( VerpCheckBlock32(v10, (unsigned int)(v13 - (_DWORD)v10)) )
    {
      LODWORD(v38) = 127;
      v14 = NlsValidateLocale((unsigned int *)&v38, 0);
      if ( v14
        && (v15 = (unsigned __int16 *)*((_QWORD *)v14 + 3)) != 0LL
        && (v38 = 0LL, v16 = DefaultSortVersion(), (SortNode = GetSortNode(v15, (__int64)v16, 0LL)) != 0LL) )
      {
        if ( (*((unsigned int (__fastcall **)(PVOID, __int64, PWCH, _QWORD, unsigned __int16 *, int, _QWORD, __int64))SortNode
              + 30))(
               SortNode,
               134217729LL,
               v40,
               (unsigned int)v12,
               v10 + 3,
               -1,
               0LL,
               v38) == 2 )
        {
          v8 = v10;
          goto LABEL_9;
        }
      }
      else
      {
        SetLastError_0(0x57u);
      }
      v10 = (unsigned __int16 *)((char *)v10 + ((*v10 + 3LL) & 0xFFFFFFFCLL));
      v13 = v35;
    }
    goto LABEL_32;
  }
  v18 = v8[1];
  do
    ++v9;
  while ( v8[v9 + 3] );
  v19 = (2 * v9 + 11) & 0xFFFFFFFC;
  v20 = (unsigned __int16 *)((char *)v8 + v19);
  if ( !(_WORD)v18 || v8[2] && (unsigned __int16)v18 < 2u )
    v20 = &v8[v9 + 3];
  v21 = (PCHAR *)v39;
  *v39 = v20;
  if ( a5 )
    goto LABEL_29;
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v8[2] || !(_DWORD)v18 )
    goto LABEL_29;
  v26 = *a1 + 3;
  v27 = v26 & 0xFFFFFFFC;
  v28 = *(_DWORD *)((char *)a1 + v27);
  if ( v28 == 1479689542 )
    v29 = v26 & 0xFFFFFFFC;
  else
    v29 = (v26 >> 1) & 0x7FFFFFFE;
  v30 = 2 * v18;
  if ( 2 * v18 >= (unsigned __int64)(*v8 - v19) )
    v30 = *v8 - v19;
  v31 = v30 & 0xFFFFFFFE;
  UnicodeString.MaximumLength = v31;
  if ( v31 )
    UnicodeString.Length = v31 - 2;
  else
    UnicodeString.Length = 0;
  UnicodeString.Buffer = v20;
  v32 = (_DWORD)v20 - (_DWORD)a1;
  v33 = v32 + 4;
  if ( v28 != 1479689542 )
    v33 = v32 >> 1;
  DestinationString.Buffer = (char *)a1 + v27 + v33;
  if ( v29 - (unsigned int)v33 >= 0xFFFF )
    DestinationString.MaximumLength = -1;
  else
    DestinationString.MaximumLength = v29 - v33;
  if ( RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0) < 0 )
  {
    v24 = 13;
    goto LABEL_36;
  }
  Length = DestinationString.Length;
  *v21 = DestinationString.Buffer;
  LODWORD(v18) = Length + 1;
LABEL_29:
  if ( a4 )
    *a4 = v18;
  SetLastError_0(0);
  return 1LL;
}
