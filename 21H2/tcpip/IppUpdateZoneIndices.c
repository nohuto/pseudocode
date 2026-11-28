/*
 * XREFs of IppUpdateZoneIndices @ 0x1C008E298
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008DC14 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C008752C (IppGetInterfaceScopeZoneInline.c)
 *     IppNotifyInterfaceChange @ 0x1C008E750 (IppNotifyInterfaceChange.c)
 *     IppNotifyAddressChange @ 0x1C008E908 (IppNotifyAddressChange.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0098154 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 */

void __fastcall IppUpdateZoneIndices(unsigned int *a1, __int64 a2)
{
  _DWORD *v2; // r8
  int v4; // ecx
  bool v5; // si
  int v6; // ecx
  bool v7; // di
  int i; // r9d
  __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // rax
  int v12; // edx
  int InterfaceScopeZoneInline; // eax
  __int64 v14; // r9
  int v15; // r8d
  __int64 v16; // r10
  _OWORD v17[2]; // [rsp+30h] [rbp-48h] BYREF

  v2 = (_DWORD *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 8);
  v5 = v4 != -1 && v4 != (a1[196] & 0xFFFFFFF);
  v6 = *(_DWORD *)(a2 + 20);
  v7 = v6 != -1 && v6 != (a1[199] & 0xFFFFFFF);
  for ( i = 2; i < 14; ++i )
  {
    if ( *v2 != -1 )
    {
      v9 = (unsigned int)(i - 2);
      v10 = (i << 28) | a1[v9 + 196] & 0xFFFFFFF;
      a1[v9 + 196] = v10;
      a1[v9 + 196] = v10 ^ (*v2 ^ v10) & 0xFFFFFFF;
    }
    ++v2;
  }
  if ( a1[10] && (v5 || v7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL));
    IppNotifyInterfaceChange((_DWORD)a1, 0, 0, 0, 2);
    memset(v17, 0, sizeof(v17));
    while ( 1 )
    {
      v11 = IppEnumerateAdaptiveTableEntry(a1 + 152, v17);
      if ( !v11 )
        break;
      v12 = *(_DWORD *)(*(_QWORD *)(v11 - 72 + 16) + 8LL) >> 28;
      if ( v12 == 2 && v5 || v12 == 5 && v7 )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, v12);
        *(_DWORD *)(v16 + 8) = v15 ^ (v15 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
        if ( *(_DWORD *)(v14 + 104) == 4 )
          IppNotifyAddressChange(v14, 0LL, 9LL);
      }
    }
  }
}
