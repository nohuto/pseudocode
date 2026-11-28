/*
 * XREFs of sub_180532D48 @ 0x180532D48
 * Callers:
 *     sub_1800E7EC8 @ 0x1800E7EC8 (sub_1800E7EC8.c)
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     sub_180220CB8 @ 0x180220CB8 (sub_180220CB8.c)
 *     sub_1805329F8 @ 0x1805329F8 (sub_1805329F8.c)
 *     sub_1805336B8 @ 0x1805336B8 (sub_1805336B8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180532D48(IUnknown *a1, IUnknown **a2)
{
  unsigned int v3; // edi
  HRESULT BOOL; // eax
  IPropertyBag *propBag; // [rsp+30h] [rbp-10h] BYREF
  int (__fastcall ***v7)(_QWORD, const IID *, IPropertyBag **); // [rsp+38h] [rbp-8h] BYREF
  IUnknown *value; // [rsp+68h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+30h] BYREF
  __int64 v10; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 )
    *a2 = 0LL;
  ppvOut = 0LL;
  v3 = 0;
  if ( IUnknown_QueryService(a1, &SID_STopLevelBrowser, &stru_180621C90, &ppvOut) >= 0 )
  {
    v10 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v10) >= 0 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(__int64, void *, _QWORD, int (__fastcall ****)(_QWORD, const IID *, IPropertyBag **)))(*(_QWORD *)v10 + 56LL))(
             v10,
             ppvOut,
             0LL,
             &v7) >= 0 )
      {
        propBag = 0LL;
        if ( (**v7)(v7, &stru_180620988, &propBag) >= 0 )
        {
          BOOL = PSPropertyBag_ReadBOOL(propBag, L"AutoNavigated", (BOOL *)&value);
          v3 = (unsigned int)value;
          if ( BOOL < 0 )
            v3 = 0;
          if ( v3 && a2 )
          {
            value = 0LL;
            if ( (*(int (__fastcall **)(__int64, void *, __int64, IUnknown **))(*(_QWORD *)v10 + 56LL))(
                   v10,
                   ppvOut,
                   0xFFFFFFFFLL,
                   &value) >= 0 )
              IUnknown_Set(a2, value);
            sub_18006AA60((__int64 *)&value);
          }
        }
        sub_1800056F0((__int64 *)&propBag);
      }
      sub_18006AA60((__int64 *)&v7);
    }
    sub_18006AA60(&v10);
  }
  sub_18006AA60((__int64 *)&ppvOut);
  return v3;
}
