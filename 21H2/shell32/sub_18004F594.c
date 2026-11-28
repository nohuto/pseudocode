/*
 * XREFs of sub_18004F594 @ 0x18004F594
 * Callers:
 *     sub_18004E0B0 @ 0x18004E0B0 (sub_18004E0B0.c)
 *     sub_18055A610 @ 0x18055A610 (sub_18055A610.c)
 *     sub_18055E60C @ 0x18055E60C (sub_18055E60C.c)
 *     sub_18055E8B0 @ 0x18055E8B0 (sub_18055E8B0.c)
 *     sub_18055F0AC @ 0x18055F0AC (sub_18055F0AC.c)
 * Callees:
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     sub_18004F600 @ 0x18004F600 (sub_18004F600.c)
 *     sub_18005D640 @ 0x18005D640 (sub_18005D640.c)
 *     sub_18055DA7C @ 0x18055DA7C (sub_18055DA7C.c)
 */

void __fastcall sub_18004F594(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rcx
  BOOL v6; // eax
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  LPVOID v10; // rbx

  if ( (*(_BYTE *)(a1 + 520) & 0x20) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 552);
    if ( a3 )
    {
      *(_QWORD *)(a1 + 552) = a2;
      v6 = a2 != v5;
    }
    else
    {
      if ( a2 != v5 )
        return;
      v6 = 1;
    }
    if ( v6 )
    {
      v7 = sub_18004F600(a1);
      v8 = v7;
      if ( v7 )
      {
        v9 = *(_QWORD *)(v7 + 272);
        if ( v9 )
        {
          PostMessageW(*(HWND *)(v9 + 32), dword_1807027CC, 0LL, 0LL);
          if ( *(_DWORD *)(a1 + 16) )
          {
            v10 = sub_18004E270();
            while ( (unsigned int)sub_18055DA7C(v10, a2) )
              ;
          }
        }
        sub_18005D640(v8);
      }
    }
  }
}
