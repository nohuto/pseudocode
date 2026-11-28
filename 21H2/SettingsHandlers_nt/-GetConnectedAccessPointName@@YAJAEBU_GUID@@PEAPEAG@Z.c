/*
 * XREFs of ?GetConnectedAccessPointName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A3908
 * Callers:
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180099AFC (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18005BBF8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall GetConnectedAccessPointName(const struct _GUID *a1, unsigned __int16 **a2)
{
  int v4; // eax
  signed int v5; // ebx
  int v6; // eax
  IMalloc *v7; // rcx
  signed int v8; // eax
  __int64 v10; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+88h] [rbp+38h] BYREF
  int v12; // [rsp+90h] [rbp+40h] BYREF
  __int64 v13; // [rsp+98h] [rbp+48h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v4 = WwanOpenHandle(1LL, 0LL, &v11, &v10);
  v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    v5 = v4;
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    v6 = WwanQueryInterface(v10, a1, 3LL, 0LL, &v12, &v13, 0LL, 0LL);
    v7 = (IMalloc *)v13;
    v5 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 <= 0 )
      v5 = v6;
    if ( v5 >= 0 )
    {
      if ( v13 )
      {
        if ( *(_DWORD *)v13 && *(_DWORD *)(v13 + 220) )
        {
          *(_WORD *)(v13 + 432) = 0;
          v8 = CoAllocString(v7 + 29, a2);
          v7 = (IMalloc *)v13;
          v5 = v8;
        }
      }
      else
      {
        v5 = -2147483638;
      }
    }
    WwanFreeMemory(v7);
  }
  if ( v10 )
    WwanCloseHandle(v10, 0LL);
  return (unsigned int)v5;
}
