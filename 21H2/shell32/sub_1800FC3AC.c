/*
 * XREFs of sub_1800FC3AC @ 0x1800FC3AC
 * Callers:
 *     sub_1800FBCC0 @ 0x1800FBCC0 (sub_1800FBCC0.c)
 *     sub_1803BEE84 @ 0x1803BEE84 (sub_1803BEE84.c)
 * Callees:
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800FC6D4 @ 0x1800FC6D4 (sub_1800FC6D4.c)
 *     sub_1800FD72C @ 0x1800FD72C (sub_1800FD72C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FC3AC(_RTL_RUN_ONCE *Parameter)
{
  __int64 v2; // rcx
  int v3; // ebx
  PZZWSTR v4; // rsi
  __int64 v5; // rcx
  PZZWSTR i; // rbx
  __int64 v7; // rax
  PZZWSTR Buffer; // [rsp+30h] [rbp-28h] BYREF
  ULONG BufferLen; // [rsp+38h] [rbp-20h] BYREF

  if ( CM_Get_Device_Interface_List_Size_ExW(&BufferLen, (LPGUID)&InterfaceClassGuid, 0LL, 0, 0LL) || BufferLen <= 1 )
  {
    return 1;
  }
  else
  {
    v3 = sub_180054DC0(v2, 64, BufferLen, &Buffer);
    if ( v3 >= 0 )
    {
      v4 = Buffer;
      if ( CM_Get_Device_Interface_List_ExW((LPGUID)&InterfaceClassGuid, 0LL, Buffer, BufferLen, 0, 0LL) )
      {
        v3 = 1;
      }
      else
      {
        for ( i = v4; *i; i += v7 + 1 )
        {
          if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1124) )
            break;
          if ( Parameter )
            sub_18005844C(Parameter);
          if ( (int)sub_1800FC6D4(i, &Buffer) >= 0 )
            sub_1800FD72C(Buffer);
          if ( Parameter )
            LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
          v7 = -1LL;
          do
            ++v7;
          while ( i[v7] );
        }
        v3 = 0;
      }
      LocalFree(v4);
    }
  }
  return (unsigned int)v3;
}
