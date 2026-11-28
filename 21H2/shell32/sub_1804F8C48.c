/*
 * XREFs of sub_1804F8C48 @ 0x1804F8C48
 * Callers:
 *     sub_1804F6D70 @ 0x1804F6D70 (sub_1804F6D70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804F6270 @ 0x1804F6270 (sub_1804F6270.c)
 *     sub_1804F6360 @ 0x1804F6360 (sub_1804F6360.c)
 */

__int64 __fastcall sub_1804F8C48(__int64 a1, IStream *a2)
{
  int v4; // ebx
  __int64 v5; // rax
  int v6; // ecx
  LPPERSISTSTREAM pPStm; // [rsp+20h] [rbp-20h] BYREF
  __int64 pv; // [rsp+28h] [rbp-18h] BYREF

  v4 = sub_1804F6360(a1 + 32, &pv, &pPStm);
  if ( v4 >= 0 )
  {
    v4 = IStream_Write(a2, &pv, 4u);
    if ( v4 >= 0 )
    {
      v4 = IStream_Write(a2, &pPStm, 4u);
      if ( v4 >= 0 )
      {
        v5 = *(_QWORD *)(a1 + 64);
        v6 = -1;
        if ( v5 )
          v6 = *(_DWORD *)(v5 + 324);
        LODWORD(pPStm) = v6;
        v4 = IStream_Write(a2, &pPStm, 4u);
        if ( v4 >= 0 )
        {
          v4 = sub_1804F6270(a1 + 32, (__int64)&pv);
          if ( v4 >= 0 )
          {
            v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, LPPERSISTSTREAM *))pv)(pv, &stru_180623778, &pPStm);
            if ( v4 >= 0 )
            {
              v4 = OleSaveToStream(pPStm, a2);
              ((void (__fastcall *)(LPPERSISTSTREAM))pPStm->lpVtbl->Release)(pPStm);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)pv + 16LL))(pv);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
