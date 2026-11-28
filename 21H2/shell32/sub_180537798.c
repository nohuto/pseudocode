/*
 * XREFs of sub_180537798 @ 0x180537798
 * Callers:
 *     sub_180211B20 @ 0x180211B20 (sub_180211B20.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 *     sub_180430288 @ 0x180430288 (sub_180430288.c)
 *     sub_180440450 @ 0x180440450 (sub_180440450.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_180253A3C @ 0x180253A3C (sub_180253A3C.c)
 *     sub_180538DA4 @ 0x180538DA4 (sub_180538DA4.c)
 */

__int64 __fastcall sub_180537798(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        int a4,
        int a5,
        const WCHAR *lpWideCharStr,
        const WCHAR *a7)
{
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // rcx
  LPSTREAM *v14; // rdi
  int v15; // esi
  unsigned __int64 v16; // r9
  DWORD MessagePos; // eax
  __int64 v19; // [rsp+20h] [rbp-48h]
  LPSTREAM *ppStm[2]; // [rsp+30h] [rbp-38h] BYREF

  v12 = sub_18004867C(a1, 1, 0x50uLL, (void **)ppStm);
  if ( v12 < 0 )
    return (unsigned int)v12;
  v13 = (__int64)lpWideCharStr;
  v14 = ppStm[0];
  if ( lpWideCharStr )
  {
    v15 = a5;
    v12 = sub_180538DA4(lpWideCharStr);
  }
  else
  {
    v15 = a5 | 1;
  }
  if ( v12 >= 0 )
  {
    if ( a7 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a7[v16] );
      v12 = sub_180086AE0(v13, v11, a7, v16, v19, (char **)v14 + 5);
    }
    if ( v12 >= 0 )
    {
      v12 = CoMarshalInterThreadInterfaceInStream(&stru_18061F048, a3, v14);
      if ( v12 >= 0 )
      {
        if ( a2 )
          v12 = CoMarshalInterThreadInterfaceInStream(&iid, a2, v14 + 1);
        if ( v12 >= 0 )
        {
          v14[3] = (LPSTREAM)a1;
          *((_DWORD *)v14 + 8) = a4 | 0x4000100;
          *((_DWORD *)v14 + 9) = v15 | 0x800;
          MessagePos = GetMessagePos();
          *((_DWORD *)v14 + 12) = (__int16)MessagePos;
          *((_DWORD *)v14 + 13) = SHIWORD(MessagePos);
          LODWORD(ppStm[0]) = 0;
          v14[9] = (LPSTREAM)ppStm;
          if ( !SHCreateThread(
                  (LPTHREAD_START_ROUTINE)sub_1805375A0,
                  v14,
                  a2 != 0LL ? 106 : 42,
                  (LPTHREAD_START_ROUTINE)sub_180537750) )
          {
            v12 = sub_1800B4744();
            if ( v12 != -2147024809 )
              goto LABEL_19;
            if ( !SHCreateThread(
                    (LPTHREAD_START_ROUTINE)sub_1805375A0,
                    v14,
                    0x28u,
                    (LPTHREAD_START_ROUTINE)sub_180537750) )
            {
              v12 = sub_1800B4744();
LABEL_19:
              if ( v12 < 0 )
                goto LABEL_21;
            }
          }
          v12 = (int)ppStm[0];
          v14 = 0LL;
        }
      }
    }
  }
LABEL_21:
  if ( v14 )
  {
    sub_180253A3C(v14);
    sub_180253A3C(v14 + 1);
    CoTaskMemFree(v14[2]);
    CoTaskMemFree(v14[5]);
    CoTaskMemFree(v14);
  }
  return (unsigned int)v12;
}
