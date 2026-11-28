/*
 * XREFs of _TransferDelete@12 @ 0x69A67B49
 * Callers:
 *     ?_DropThreadInit@CBitBucket@@CGKPAUBBTHREADDATA@@@Z @ 0x69AF493D (-_DropThreadInit@CBitBucket@@CGKPAUBBTHREADDATA@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DragQueryInfo@8 @ 0x69A1B8B0 (_DragQueryInfo@8.c)
 */

unsigned int __userpurge TransferDelete@<eax>(void *a1@<edx>, int a2@<ecx>, int a3@<ebx>, unsigned int a4)
{
  unsigned int v4; // esi
  __int16 v5; // si
  int v6; // eax
  int v8[4]; // [esp+10h] [ebp-44h] BYREF
  LPVOID pv; // [esp+20h] [ebp-34h]
  int v10; // [esp+24h] [ebp-30h]
  int v11; // [esp+28h] [ebp-2Ch]
  _DWORD v12[4]; // [esp+2Ch] [ebp-28h] BYREF
  __int16 v13; // [esp+3Ch] [ebp-18h]
  int v14; // [esp+3Eh] [ebp-16h]
  int v15; // [esp+42h] [ebp-12h]
  int v16; // [esp+46h] [ebp-Eh]

  v8[0] = 24;
  v11 = a2;
  memset(&v8[1], 0, 12);
  v4 = -2147024882;
  pv = 0;
  v10 = 0;
  if ( DragQueryInfo(a3, a1, v8) )
  {
    if ( (a4 & 2) != 0 )
    {
      v5 = 1108;
    }
    else
    {
      v5 = 0;
      if ( (a4 & 4) == 0 && GetKeyState(16) >= 0 )
        v5 = 64;
      if ( (a4 & 8) != 0 )
        v5 |= 0x4000u;
      if ( (a4 & 1) == 0 )
        v5 |= 0x10u;
    }
    v12[3] = 0;
    v12[0] = v11;
    v12[2] = pv;
    v12[1] = 3;
    v13 = v5;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v6 = SHFileOperationWithAdditionalFlags(v12, 0, (a4 >> 1) & 8);
    v4 = v6;
    if ( v6 )
    {
      if ( v6 > 0 )
        v4 = (unsigned __int16)v6 | 0x80070000;
    }
    else if ( v14 )
    {
      v4 = -2147023673;
    }
    CoTaskMemFree(pv);
  }
  return v4;
}
