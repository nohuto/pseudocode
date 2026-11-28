/*
 * XREFs of IppAddOrDeletePersistentRoutes @ 0x1C0163DEC
 * Callers:
 *     IppPersistentRoutesWorker @ 0x1C0166180 (IppPersistentRoutesWorker.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C002A3F0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C002A420 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C002A4DC (IppFindCompartmentById.c)
 *     IppUpdateUnicastRoute @ 0x1C002F8CC (IppUpdateUnicastRoute.c)
 *     HasPrefix @ 0x1C007BC44 (HasPrefix.c)
 *     IppFindUnicastRoute @ 0x1C0087474 (IppFindUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, unsigned int a3, int a4, unsigned int a5)
{
  unsigned int v5; // r12d
  __int64 result; // rax
  __int64 *InterfaceByIndex; // rsi
  __int64 v10; // rdi
  __int64 CompartmentById; // rax
  void *v12; // r14
  __int16 v13; // r13
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r11
  _BYTE *v18; // rdx
  int UnicastRoute; // eax
  __int64 v20; // rbx
  int updated; // ecx
  int v22; // eax
  int v23; // eax
  char v24; // al
  int v25; // eax
  int v26; // [rsp+30h] [rbp-B1h]
  __int64 v27; // [rsp+38h] [rbp-A9h]
  int v28; // [rsp+40h] [rbp-A1h]
  __int64 v29; // [rsp+48h] [rbp-99h]
  int v30; // [rsp+50h] [rbp-91h]
  unsigned __int16 v31; // [rsp+74h] [rbp-6Dh] BYREF
  unsigned int v32; // [rsp+78h] [rbp-69h] BYREF
  __int64 v33; // [rsp+80h] [rbp-61h] BYREF
  __int64 v34; // [rsp+88h] [rbp-59h] BYREF
  unsigned int v35; // [rsp+90h] [rbp-51h]
  __int64 v36; // [rsp+98h] [rbp-49h]
  _OWORD v37[2]; // [rsp+A0h] [rbp-41h] BYREF
  _BYTE v38[32]; // [rsp+C0h] [rbp-21h] BYREF

  v5 = 0;
  v36 = a1;
  result = a1;
  v35 = a3;
  v33 = 0LL;
  v32 = 0;
  v34 = 0LL;
  v31 = 0;
  InterfaceByIndex = 0LL;
  if ( (char *)a1 == Ipv4Global )
  {
    v10 = *(_QWORD *)(a1 + 32);
    CompartmentById = IppFindCompartmentById(a1, a3);
    v12 = (void *)CompartmentById;
    if ( CompartmentById )
    {
      InterfaceByIndex = (__int64 *)IppFindInterfaceByIndex(CompartmentById, a4);
      if ( InterfaceByIndex )
      {
        if ( (int)NsiAllocateAndGetTable(0LL, v10, 16LL, &v33, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v32, 0) >= 0 )
        {
          v13 = *(_WORD *)(a2 + 56) & 0x100;
          if ( v32 )
          {
            do
            {
              v14 = 48LL * v5;
              if ( *(_QWORD *)(v14 + v33 + 24) )
                goto LABEL_30;
              v15 = *(_DWORD *)(v14 + v33);
              if ( v15 )
              {
                if ( v15 != v35 )
                  goto LABEL_30;
              }
              if ( !HasPrefix(**(char ***)(a2 + 16), (char *)(v14 + v33 + 40), *(_DWORD *)(a2 + 156)) )
                goto LABEL_30;
              LOBYTE(v16) = *(_BYTE *)(v14 + v17 + 16);
              v18 = v38;
              LOBYTE(v18) = *(_BYTE *)(v14 + v17 + 8);
              (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, unsigned __int16 *, int, __int64, int, __int64, int))(*(_QWORD *)(*InterfaceByIndex + 40) + 168LL))(
                v14 + v17 + 4,
                v18,
                v14 + v17 + 12,
                v16,
                v38,
                &v31,
                v26,
                v27,
                v28,
                v29,
                v30);
              UnicastRoute = IppFindUnicastRoute(
                               (int)v38,
                               v31,
                               (__int64)v12,
                               (int)InterfaceByIndex,
                               v14 + v33 + 40,
                               (__int64)&v34);
              v20 = v34;
              updated = UnicastRoute;
              if ( a5 == 3 )
              {
                if ( !v34 )
                  goto LABEL_22;
                if ( !v13 )
                  goto LABEL_22;
                v22 = *(_DWORD *)(v34 + 152);
                if ( !v22 )
                  goto LABEL_22;
                v23 = v22 - 1;
                *(_DWORD *)(v34 + 152) = v23;
                if ( v23 )
                  goto LABEL_22;
              }
              else
              {
                if ( a5 != 2 )
                  goto LABEL_22;
                if ( v34 )
                {
                  v25 = *(_DWORD *)(v34 + 152);
                  if ( v25 && !v13 )
                  {
                    *(_DWORD *)(v34 + 152) = v25 + 1;
                    *(_WORD *)(a2 + 56) |= 0x100u;
                  }
LABEL_22:
                  v24 = 0;
                  goto LABEL_23;
                }
              }
              v30 = 0;
              v29 = 0LL;
              v28 = 0;
              v27 = 0LL;
              v26 = 32;
              v37[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
              v37[1] = v37[0];
              if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v36 + 32)) < 0 )
                goto LABEL_28;
              updated = IppUpdateUnicastRoute(
                          a5,
                          InterfaceByIndex,
                          0LL,
                          v14 + v33 + 4,
                          *(_BYTE *)(v14 + v33 + 8),
                          v14 + v33 + 12,
                          *(_BYTE *)(v14 + v33 + 16),
                          0,
                          (__int64)v37,
                          v14 + v33 + 40);
              v24 = 1;
LABEL_23:
              if ( updated < 0 || a5 != 2 || !v24 )
                goto LABEL_28;
              IppFindUnicastRoute((int)v38, v31, (__int64)v12, (int)InterfaceByIndex, v14 + v33 + 40, (__int64)&v34);
              v20 = v34;
              if ( v34 )
              {
                ++*(_DWORD *)(v34 + 152);
                *(_WORD *)(a2 + 56) |= 0x100u;
LABEL_28:
                if ( v20 )
                {
                  IppDereferenceRoute(v20);
                  v34 = 0LL;
                }
              }
LABEL_30:
              ++v5;
            }
            while ( v5 < v32 );
          }
        }
      }
    }
    result = NsiFreeTable(v33, 0LL, 0LL, 0LL);
    if ( InterfaceByIndex )
      result = IppDereferenceInterface(InterfaceByIndex);
    if ( v12 )
      return IppDereferenceCompartment(v12);
  }
  return result;
}
