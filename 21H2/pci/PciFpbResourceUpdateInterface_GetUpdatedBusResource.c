/*
 * XREFs of PciFpbResourceUpdateInterface_GetUpdatedBusResource @ 0x1C0066F80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciFpbResourceUpdateInterface_GetUpdatedBusResource(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int (__fastcall *v5)(__int64, __int64, int *, __int64 *, __int64 *, int *); // rax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  __int64 v17; // [rsp+48h] [rbp-8h] BYREF
  int v18; // [rsp+70h] [rbp+20h] BYREF
  int v19; // [rsp+88h] [rbp+38h] BYREF

  v17 = *(_QWORD *)(a1 + 1080);
  v18 = *(_DWORD *)(a1 + 1088);
  v5 = *(int (__fastcall **)(__int64, __int64, int *, __int64 *, __int64 *, int *))(a1 + 1256);
  v7 = *(unsigned int *)(a1 + 1072);
  v8 = 0;
  v16 = 0LL;
  v9 = *(_QWORD *)(a1 + 1208);
  v19 = 0;
  if ( v5(v9, v7, &v18, &v17, &v16, &v19) >= 0 )
  {
    v10 = v16;
    v11 = v18;
    *(_QWORD *)(a1 + 1080) = v16;
    *(_DWORD *)(a1 + 1088) = v11;
    if ( *(_DWORD *)(a1 + 1072) )
    {
      do
      {
        v12 = *(_QWORD *)(a1 + 1064);
        v13 = v8;
        v14 = v8 + v19;
        ++v8;
        v14 *= 5LL;
        *(_OWORD *)(v10 + 4 * v14 + 20) = *(_OWORD *)(v12 + 20 * v13);
        *(_DWORD *)(v10 + 4 * v14 + 36) = *(_DWORD *)(v12 + 20 * v13 + 16);
      }
      while ( v8 < *(_DWORD *)(a1 + 1072) );
      v10 = v16;
    }
    *a2 = v10;
    *a3 = v10;
  }
  else
  {
    *a2 = 0LL;
    *a3 = 0LL;
  }
  return 0LL;
}
