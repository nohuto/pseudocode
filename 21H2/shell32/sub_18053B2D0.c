/*
 * XREFs of sub_18053B2D0 @ 0x18053B2D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180316A58 @ 0x180316A58 (sub_180316A58.c)
 *     sub_180531BF0 @ 0x180531BF0 (sub_180531BF0.c)
 *     sub_18053C0EC @ 0x18053C0EC (sub_18053C0EC.c)
 */

__int64 __fastcall sub_18053B2D0(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 *a4)
{
  __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx
  int v11; // edi
  unsigned int v12; // esi
  int v14; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp+30h] BYREF

  v6 = a2;
  v7 = a1 & -(__int64)(a1 != 8);
  v9 = sub_180316A58(v7, a2, a3, a4);
  if ( v9 == -2147467263 )
  {
    v9 = 0;
    v6 |= 0x80000000uLL;
  }
  if ( !v9 && (v6 & 0x80000000) != 0 )
  {
    v9 = sub_18053C0EC(v8, a3, &stru_180620348, &v15);
    if ( v9 >= 0 )
    {
      v9 = sub_18053C0EC(v10, a4, &stru_180620348, &v17);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 40LL))(v15, &v20);
        if ( v9 >= 0 )
        {
          v11 = 0;
          v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 40LL))(v17, &v14);
          if ( v9 >= 0 )
            v11 = v14 - v20;
          v12 = 0;
          if ( v20 )
          {
            while ( v9 >= 0 )
            {
              if ( !v11 )
              {
                v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)v15 + 48LL))(v15, v12, &bstrString);
                if ( v9 >= 0 )
                {
                  memset(&propvar1, 0, sizeof(propvar1));
                  v9 = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)v15 + 24LL))(
                         v15,
                         bstrString,
                         &propvar1);
                  if ( v9 >= 0 )
                  {
                    memset(&propvar2, 0, sizeof(propvar2));
                    v9 = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)v17 + 24LL))(
                           v17,
                           bstrString,
                           &propvar2);
                    if ( v9 >= 0 )
                    {
                      v11 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
                      PropVariantClear(&propvar2);
                    }
                    PropVariantClear(&propvar1);
                  }
                  SysFreeString(bstrString);
                }
                if ( ++v12 < v20 )
                  continue;
              }
              goto LABEL_20;
            }
          }
          else
          {
LABEL_20:
            if ( v9 >= 0 )
            {
              if ( v11 )
              {
                if ( v11 >= 0 )
                  v9 = v11 > 0;
                else
                  v9 = 0xFFFF;
              }
              else
              {
                v9 = sub_180531BF0(v7, a3, a4, v6);
              }
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)v9;
}
