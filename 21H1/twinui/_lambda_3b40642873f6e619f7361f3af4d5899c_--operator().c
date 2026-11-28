/*
 * XREFs of _lambda_3b40642873f6e619f7361f3af4d5899c_::operator() @ 0x100B9255
 * Callers:
 *     _lambda_3b40642873f6e619f7361f3af4d5899c_::_lambda_invoker_stdcall_ @ 0x100B9250 (_lambda_3b40642873f6e619f7361f3af4d5899c_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __stdcall lambda_3b40642873f6e619f7361f3af4d5899c_::operator()(_DWORD *a1, int a2, int a3)
{
  const char *v3; // esi
  const char *v4; // edi
  const WCHAR *v5; // edx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  ULONG result; // eax
  EVENT_DESCRIPTOR EventDescriptor; // [esp+4h] [ebp-8Ch] BYREF
  int v10; // [esp+14h] [ebp-7Ch] BYREF
  int v11; // [esp+18h] [ebp-78h] BYREF
  _DWORD v12[24]; // [esp+1Ch] [ebp-74h] BYREF
  const WCHAR *v13; // [esp+7Ch] [ebp-14h] BYREF

  if ( (unsigned int)dword_10439B30 > 5 )
  {
    v3 = (const char *)a1[6];
    v4 = (const char *)a1[7];
    v11 = a1[8];
    v5 = (const WCHAR *)a1[3];
    v10 = a1[1];
    _tlgCreate1Sz<unsigned short>(&v13, v5);
    if ( v3 )
    {
      v6 = strlen(v3) + 1;
    }
    else
    {
      v3 = &byte_10036687;
      v6 = 1;
    }
    v12[20] = v3;
    v12[22] = v6;
    v12[21] = 0;
    v12[23] = 0;
    v12[16] = &v11;
    v12[17] = 0;
    v12[18] = 4;
    v12[19] = 0;
    if ( v4 )
    {
      v7 = strlen(v4) + 1;
    }
    else
    {
      v4 = &byte_10036687;
      v7 = 1;
    }
    v12[12] = v4;
    v12[8] = &v10;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v12[0] = off_10439B34;
    v12[13] = 0;
    v12[14] = v7;
    v12[15] = 0;
    v12[9] = 0;
    v12[10] = 4;
    v12[11] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v12[1] = 0;
    v12[2] = *(unsigned __int16 *)off_10439B34;
    v12[3] = 2;
    v12[4] = dword_1004D51C;
    v12[5] = 0;
    v12[6] = 56;
    v12[7] = 1;
    return EventWriteTransfer(qword_10439B48, &EventDescriptor, 0, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v12);
  }
  return result;
}
