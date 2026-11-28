/*
 * XREFs of IppFindDefaultInterfaceForZone @ 0x1C0088550
 * Callers:
 *     IppFindNextHopForOnLinkDest @ 0x1C0031FDC (IppFindNextHopForOnLinkDest.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C003D048 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C008752C (IppGetInterfaceScopeZoneInline.c)
 */

unsigned int *__fastcall IppFindDefaultInterfaceForZone(__int64 a1, unsigned int a2)
{
  unsigned int **v3; // r15
  unsigned int *v4; // r12
  unsigned int *v5; // rsi
  unsigned int *i; // r14
  volatile signed __int32 *v8; // rdi
  int InterfaceScopeZoneInline; // eax
  int v10; // r8d
  int v12; // edx
  int v13; // eax
  int v14; // r8d

  v3 = (unsigned int **)(a1 + 160);
  v4 = 0LL;
  v5 = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 144));
  for ( i = *v3; i != (unsigned int *)v3; i = *(unsigned int **)i )
  {
    v8 = (volatile signed __int32 *)(i - 44);
    if ( *(i - 34) && *(_DWORD *)(*((_QWORD *)v8 + 6) + 20LL) != 24 )
    {
      if ( (a2 & 0xFFFFFFF) != 0 )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(i - 44, a2 >> 28);
        if ( v10 != InterfaceScopeZoneInline )
          continue;
      }
      else if ( v4 )
      {
        IppGetInterfaceScopeZoneInline(i - 44, a2 >> 28);
        v13 = IppGetInterfaceScopeZoneInline(v4, v12);
        if ( v14 != v13 )
        {
          IppDereferenceInterface(v5);
          v5 = 0LL;
          break;
        }
      }
      else
      {
        v4 = i - 44;
      }
      if ( !v5 )
        goto LABEL_5;
      if ( *((_DWORD *)v8 + 104) < v5[104] )
      {
        IppDereferenceInterface(v5);
LABEL_5:
        _InterlockedIncrement(v8 + 38);
        v5 = i - 44;
        continue;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  return v5;
}
